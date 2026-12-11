#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }

namespace miHoYo::HYG::FriendPlanet
{
	inline static constexpr unsigned int FriendPlanetManager_PlanetPlayerPlacement_TypeDefinitionIndex = 20716;

	struct alignas(8) FriendPlanetManager_PlanetPlayerPlacement
	{
		::miHoYo::HYG::Entities::Entity playerEntity; // 0x10
		::miHoYo::HYG::Entities::Entity planetEntity; // 0x20
		::System::String* socketName; // 0x30
	};
}
