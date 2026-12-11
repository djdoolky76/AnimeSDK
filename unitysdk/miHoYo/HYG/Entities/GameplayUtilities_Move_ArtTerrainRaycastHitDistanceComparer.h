#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MOVE_ARTTERRAINRAYCASTHITDISTANCECOMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0x9A4D410)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MOVE_ARTTERRAINRAYCASTHITDISTANCECOMPARER__CCTOR_OFFSET UNITYSDK_OFFSET(0x9A4D570)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MOVE_ARTTERRAINRAYCASTHITDISTANCECOMPARER__CTOR_OFFSET UNITYSDK_OFFSET(0x9A4D560)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Move_ArtTerrainRaycastHitDistanceComparer_TypeDefinitionIndex = 22230;

	class GameplayUtilities_Move_ArtTerrainRaycastHitDistanceComparer : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::Entities::GameplayUtilities_Move_ArtTerrainRaycastHitDistanceComparer** StaticGet_Instance()
		{
			return (::miHoYo::HYG::Entities::GameplayUtilities_Move_ArtTerrainRaycastHitDistanceComparer**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Move_ArtTerrainRaycastHitDistanceComparer_TypeDefinitionIndex)->GetStaticField(0x8B38, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MOVE_ARTTERRAINRAYCASTHITDISTANCECOMPARER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MOVE_ARTTERRAINRAYCASTHITDISTANCECOMPARER__CCTOR_OFFSET))();
		}

		::System::Int32 Compare(::UnityEngine::RaycastHit EFF1A49B2A0B062F, ::UnityEngine::RaycastHit B2FA2A8D8BA6CCE4)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::RaycastHit, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MOVE_ARTTERRAINRAYCASTHITDISTANCECOMPARER_COMPARE_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
	};
}
