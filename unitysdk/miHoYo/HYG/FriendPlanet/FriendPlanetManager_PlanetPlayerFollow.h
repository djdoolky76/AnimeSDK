#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }

namespace miHoYo::HYG::FriendPlanet
{
	inline static constexpr unsigned int FriendPlanetManager_PlanetPlayerFollow_TypeDefinitionIndex = 20717;

	struct alignas(8) FriendPlanetManager_PlanetPlayerFollow
	{
		::miHoYo::HYG::Entities::Entity playerEntity; // 0x10
		::miHoYo::HYG::Entities::Entity planetEntity; // 0x20
		::System::String* socketName; // 0x30
		::UnityEngine::Vector3 fixedScale; // 0x38
		::System::Int32 settleTimerHandle; // 0x44
	};
}
