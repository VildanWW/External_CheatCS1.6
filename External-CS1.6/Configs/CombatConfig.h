#pragma once

#include "ConfigTypes.h"

namespace External_Cheat {
	namespace Config {
		struct Visuals {
			struct Player {
				bool running = false;

				struct Box {
					bool running = false;
					BoxType type = BoxType::Box2D;
				} box;

				struct Name {
					bool running = false;
				} name;

				struct HealthBar {
					bool running = false;
				} healthBar;

				struct ArmorBar {
					bool running = false;
				} armorBar;


			};
		};
	}
}