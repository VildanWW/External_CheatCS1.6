#pragma once

#include <string>

#include "VisualsConfig.h"
#include "CombatConfig.h"
#include "MovementConfig.h"
#include "MiscConfig.h"

namespace External_Cheat {
	namespace Config {
		struct ConfigSettings {
			Visuals visuals;
			Misc misc;
			Movement movement;
			Combat combat;

			bool menuOpen = true;
		};

		inline ConfigSettings configSettings;
		inline std::string pathJson = "";
	}
}