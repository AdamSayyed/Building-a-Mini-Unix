/*
project: 01
author: Adam Sayyed
email: asayyed2@umbc.edu
student id: YX18091
description: a simple linux shell designed to perform basic linux commands
*/

#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h> 
#include <sys/wait.h>
#include <unistd.h>

#include "utils.h"  

/*
In this project, you are going to implement a number of functions to
create a simple linux shell interface to perform basic linux commands
*/

/*
DEFINE THE FUNCTION PROTOTYPES
user_prompt_loop()       hello 
get_user_command()
parse_command()
execute_command()
*/
char* get_user_command();
void execute_command();
void user_prompt_loop();
char** parse_command(char* input);
void handle_proc_command(char* path);

int main(int argc, char** argv) {
  /*
    Write the main function that checks the number of argument passed to ensure
    no command-line arguments are passed; if the number of argument is greater
    than 1 then it must display an error message to stderr stating that
    arguments are not supported, then reprompt user again, otherwise call the
    user_prompt_loop() function to get user input repeatedly until the user
    enters the "exit" command.
    */

  /*
  ENTER YOUR CODE HERE
  */

  // check if there are args being pass into simple_shell
  if (argc > 1) {

    //if there args pass in then print out an error
    fprintf(stderr, "Error: simple_shell does not accept arguments.\n");
    for (int i = 0; i < argc; i++){
        fprintf(stderr, "%s\n", argv[i]);

    }

    return 1;  // exit code 1 means error
  }


  // run the user prompt
  fprintf(stderr, "[simple shell]\n");
  
  user_prompt_loop();

  // fprintf(stderr, "Starting simple shell...\n");
  return 0;  // exit code 1 means error
}

/*
get_user_command():
Take input of arbitrary size from the user and return to the user_prompt_loop()
*/

char* get_user_command() {
  size_t len = 0;
  // the pointer to store the input
  char* input = NULL;
  printf("$> ");
  // record the amount of character read in
  getline(&input, &len, stdin);
  return input;
}



/*
user_prompt_loop():
Get the user input using a loop until the user exits, prompting the user for a
command. Gets command and sends it to a parser, then compares the first element
to the two different commands ("/proc", and "exit"). If it's none of the
commands, send it to the execute_command() function. If the user decides to
exit, then exit 0 or exit with the user given value.
*/

/*user_prompt_loop()*/
  // {
  //     // initialize variables

  //     /*
  //     loop:
  //         1. prompt the user to type command by printing >>
  //         2. get the user input using get_user_command() function
  //         3. parse the user input using parse_command() function
  //         Example:
  //             user input: "ls -la"
  //             parsed output: ["ls", "-la", NULL]
  //         4. compare the first element of the parsed output to "/proc"and
  //         "exit"
  //         5. if the first element is "/proc" then you have the open the /proc
  //         file system
  //            to read from it
  //             i) concat the full command:
  //                 Ex: user input >>/proc /process_id_no/status
  //                     concated output: /proc/process_id_no/status
  //             ii) read from the file line by line. you may user fopen() and
  //             getline() functions iii) display the following information
  //             according to the user input from /proc
  //                 a) Get the cpu information if the input is /proc/cpuinfo
  //                 - Cpu Mhz
  //                 - Cache size
  //                 - Cpu cores
  //                 - Address sizes
  //                 b) Get the number of currently running processes from
  //                 /proc/loadavg c) Get how many seconds your box has been up,
  //                 and how many seconds it has been idle from /proc/uptime d)
  //                 Get the following information from /proc/process_id_no/status
  //                 - the vm size of the virtual memory allocated the vbox
  //                 - the most memory used vmpeak
  //                 - the process state
  //                 - the parent pid
  //                 - the number of threads
  //                 - number of voluntary context switches
  //                 - number of involuntary context switches
  //                 e) display the list of environment variables from
  //                 /proc/process_id_no/environ f) display the performance
  //                 information if the user input is /proc/process_id_no/sched
  //         6. if the first element is "exit" the use the exit() function to
  //         terminate the program
  //         7. otherwise pass the parsed command to execute_command() function
  //         8. free the allocated memory using the free() function
  //     */

  //     /*
  //     Functions you may need:
  //         get_user_command(), parse_command(), execute_command(), strcmp(),
  //         strcat(), strlen(), strncmp(), fopen(), fclose(), getline(),
  //         isdigit(), atoi(), fgetc(), or any other useful functions
  //     */

  //     /*
  //     ENTER YOUR CODE HERE
  //     */
// }


void user_prompt_loop() {
  // infinite loop until the user call exit 

  while (1) {

    //store the users input into a char pointer
    char* input = get_user_command();

    // store the parsed commands into array of pointers
    char** args = parse_command(input);

    //flag for check for Invalid exit argument
    int check = 0;
    // check for exit instruction in the input
    if (strcmp(args[0], "exit") == 0) {
      int exit_status = 0;

      
      // check if there a trailing number after the exit instruction
      if (args[1] != NULL) {

        // store that number if there is one
        char* endptr;

        // convert exit_status fron string into long/integer
        exit_status = strtol(args[1], &endptr, 10);
        // make sure its not some string an actual number
        // This check that if there is something after the exit status number its invalid
        if (*endptr != '\0') { 

          fprintf(stderr, "Invalid exit argument: %s\n", args[1]);
          check = 1;
        }

        else{
           printf("[EXIT] Status: %d.\n", exit_status);

        }

      
      } 
      
      else { 

         printf("[EXIT][OK] Goodbye.\n");
      } 

      
      for (int i = 0; args[i] != NULL; i++) {
        free(args[i]);
      }
      free(args);

      if(check == 0){
         
          free(input);
          exit(exit_status);
      }

    
    }

    if (args != NULL && check != 1) {

     
      // check if the first arg is /proc/
      if (strncmp(args[0], "/proc/", 6) == 0) {
        handle_proc_command(args[0]);
      } 
      else {
        // otherwise execute the other command
        execute_command(args);
       

      }
      // Free each argument string
      for (int i = 0; args[i] != NULL; i++) {
        free(args[i]);
      }
      free(args);  // free the array of pointers
    }
    free(input);
  }
}

/*
parse_command():
Take command grabbed from the user and parse appropriately.
Example:
    user input: "ls -la"
    parsed output: ["ls", "-la", NULL]
Example:
    user input: "echo     hello                     world  "
    parsed output: ["echo", "hello", "world", NULL]
*/

char** parse_command(char* input) {

  // if no input return null
  if (!input){
    return NULL;
  } 
  // create an array of pointers
  char** args = NULL;
  // arg counter
  int argc = 0;
  // pointer of the input
  char* curr = input;

  // check if the pointer value is not at the end of the string
  while (*curr != '\0') {
    //skip all the spaces 
    while (*curr && isspace(*curr)) {
      curr++;
    }

    if (*curr == '\0') {
      if (args){
        args[argc] = NULL;  // NULL-terminate
      }
      return args;
    }

    // find token boundary
    int end_token = first_unquoted_space(curr);
    char* current_token;

    // reach the last token
    if (end_token == -1) {

      // Wrap quotes around curr before calling unescape

      //store the length of the whole input 
      size_t len = strlen(curr);

      //increase space for quotes
      char* quoted = malloc(len + 3);  // +2 for quotes, +1 for '\0'
      quoted[0] = '"';
      strcpy(quoted + 1, curr);
      quoted[len + 1] = '"';  
      quoted[len + 2] = '\0';

      current_token = unescape(quoted, stderr);
      free(quoted);

      curr += strlen(curr);  // move to end

    
    } 
    
    else {

      char saved = curr[end_token];
      curr[end_token] = '\0';

      size_t len = strlen(curr);
      char* quoted = malloc(len + 3);
      quoted[0] = '"';
      strcpy(quoted + 1, curr);
      quoted[len + 1] = '"';
      quoted[len + 2] = '\0';

      current_token = unescape(quoted, stderr);
      free(quoted);

      curr[end_token] = saved;
      curr += end_token + 1;
    }

    if (current_token) {
      //resize the array for the args
      args = realloc(args, sizeof(char*) * (argc + 2));
      // place current token in the args array
      args[argc] = current_token;
      argc++;
    }
  }

  if (args){
     args[argc] = NULL;
  }  
  return args;
}
 



void handle_proc_command(char* path) {

  FILE* fp = fopen(path, "r");
  char* input = NULL;
  size_t len = 0;
  ssize_t charactersread;

  // print out the file
  while ((charactersread = getline(&input, &len, fp)) != -1) {
    printf("%s", input);
  }

  free(input);
  fclose(fp);
}


/*
execute_command():
Execute the parsed command if the commands are neither /proc nor exit;
fork a process and execute the parsed command inside the child process
*/



void execute_command(char** args) {

  // check if there are args 
  if (args == NULL || args[0] == NULL) {
    return;  // nothing to run
  }


  //create a fork for the executing the parsed command
  pid_t pid = fork();
  if (pid == 0) {
    // execute the input 
    int execute_val = execvp(args[0], args);

    // if the return value of execvp is -1 then it has failed
    if (execute_val == -1) {
    printf("Invalid Command \n");

    // Terminate child process
    exit(EXIT_FAILURE);
  }
    
  } else if (pid > 0) {
    // Parent process 
    int status;
    waitpid(pid, &status, 0);
  } 
}   