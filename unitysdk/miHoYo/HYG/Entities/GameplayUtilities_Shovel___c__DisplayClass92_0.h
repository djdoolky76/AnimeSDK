#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL___C__DISPLAYCLASS92_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B62EC0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Shovel___c__DisplayClass92_0_TypeDefinitionIndex = 22298;

	class GameplayUtilities_Shovel___c__DisplayClass92_0 : public ::System::Object
	{
	public:
		::System::UInt64 digTargetPlaneEntityGuid; // 0x10
		::System::UInt32 digTargetPlaneId; // 0x18
		::UnityEngine::Vector3 targetCellCenterPos; // 0x1C
		::miHoYo::HYG::Entities::Entity callerEtt; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL___C__DISPLAYCLASS92_0__CTOR_OFFSET))(this);
		}
	};
}
