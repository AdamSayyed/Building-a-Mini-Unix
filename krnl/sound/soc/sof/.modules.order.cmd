cmd_sound/soc/sof/modules.order := {   cat sound/soc/sof/intel/modules.order; :; } | awk '!x[$$0]++' - > sound/soc/sof/modules.order
