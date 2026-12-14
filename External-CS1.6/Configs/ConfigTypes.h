#pragma once
#include <cstdint>

namespace External_Cheat {
	namespace Config {
		enum class WeaponCategory : uint8_t {
			Pistol = 0,
			HeavyPistol,
			SMG,
			Rifle,
			Shotgun,
			Sniper,
			AutoSniper,
			Count
		};

		enum class BoxType : uint8_t {
			Box2D = 0,
			Corner,
			Box3D
		};
	}
}