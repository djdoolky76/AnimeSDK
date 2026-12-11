#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL_BOUNCEDATA_RESET_OFFSET UNITYSDK_OFFSET(0x9B67710)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL_BOUNCEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x9B677C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Shovel_BounceData_TypeDefinitionIndex = 22291;

	class GameplayUtilities_Shovel_BounceData : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 HitPos; // 0x10
		::System::Boolean isWithTerrain; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL_BOUNCEDATA__CTOR_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL_BOUNCEDATA_RESET_OFFSET))(this);
		}
	};
}
