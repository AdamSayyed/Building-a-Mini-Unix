cmd_drivers/mfd/modules.order := {   echo drivers/mfd/lpc_ich.ko;   echo drivers/mfd/intel_pmc_bxt.ko; :; } | awk '!x[$$0]++' - > drivers/mfd/modules.order
