#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace Proto { class MapPlayAttackRsp; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_AXE___C__DISPLAYCLASS6_0__ATTACKMINETOSERVER_B__0_OFFSET UNITYSDK_OFFSET(0x99D45A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_AXE___C__DISPLAYCLASS6_0__CTOR_OFFSET UNITYSDK_OFFSET(0x99D3EC0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Axe___c__DisplayClass6_0_TypeDefinitionIndex = 22175;

	class GameplayUtilities_Axe___c__DisplayClass6_0 : public ::System::Object
	{
	public:
		::System::Boolean isnpc; // 0x10
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 eventpos; // 0x14
		::miHoYo::HYG::Entities::Entity target; // 0x20
		::miHoYo::HYG::Entities::Entity owner; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_AXE___C__DISPLAYCLASS6_0__CTOR_OFFSET))(this);
		}

		::System::Void _AttackMineToServer_b__0(::Proto::MapPlayAttackRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlayAttackRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_AXE___C__DISPLAYCLASS6_0__ATTACKMINETOSERVER_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
