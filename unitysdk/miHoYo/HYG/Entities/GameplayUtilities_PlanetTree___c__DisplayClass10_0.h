#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS10_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B1B9A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS10_0__FACEPLAYERTOPLANETTREE_B__0_OFFSET UNITYSDK_OFFSET(0x9B276D0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_PlanetTree___c__DisplayClass10_0_TypeDefinitionIndex = 22254;

	class GameplayUtilities_PlanetTree___c__DisplayClass10_0 : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 dir; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::Entity player; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS10_0__CTOR_OFFSET))(this);
		}

		::System::Void _FacePlayerToPlanetTree_b__0(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS10_0__FACEPLAYERTOPLANETTREE_B__0_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
