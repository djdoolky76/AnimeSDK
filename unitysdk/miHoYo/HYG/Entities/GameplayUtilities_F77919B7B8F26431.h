#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/PlaneIdentifier.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace miHoYo::HYG::Zone { class EntityCellZoneData; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_F77919B7B8F26431_F6C630AED567FA91_OFFSET UNITYSDK_OFFSET(0x9B9C4B0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_F77919B7B8F26431__CTOR_OFFSET UNITYSDK_OFFSET(0x9B9C4A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_F77919B7B8F26431_TypeDefinitionIndex = 22347;

	class GameplayUtilities_F77919B7B8F26431 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Zone::EntityCellZoneData* A9453901035B7077; // 0x10
		::miHoYo::HYG::PlaneIdentifier BF4336AD773DF930; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_F77919B7B8F26431__CTOR_OFFSET))(this);
		}

		::System::Boolean F6C630AED567FA91(::UnityEngine::Vector2Int ED5DAD3D97B5AF89)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_F77919B7B8F26431_F6C630AED567FA91_OFFSET))(this, ED5DAD3D97B5AF89);
		}
	};
}
