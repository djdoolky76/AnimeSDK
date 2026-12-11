#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BE9986041A07EBC4.h"

namespace miHoYo::HYG::Entities { class BuffConfig; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BUFF___C__DISPLAYCLASS15_0__CTOR_OFFSET UNITYSDK_OFFSET(0x99D5E20)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BUFF___C__DISPLAYCLASS15_0__GETPLAYERSHOWACTIVEBUFFS_B__0_OFFSET UNITYSDK_OFFSET(0x99D6E60)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Buff___c__DisplayClass15_0_TypeDefinitionIndex = 22178;

	class GameplayUtilities_Buff___c__DisplayClass15_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::BuffConfig* configB; // 0x10
		::miHoYo::HYG::Entities::BuffConfig* configA; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BUFF___C__DISPLAYCLASS15_0__CTOR_OFFSET))(this);
		}

		::System::Int32 _GetPlayerShowActiveBuffs_b__0(::BE9986041A07EBC4 BF834F5665C88EA2, ::BE9986041A07EBC4 E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::BE9986041A07EBC4, ::BE9986041A07EBC4))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_BUFF___C__DISPLAYCLASS15_0__GETPLAYERSHOWACTIVEBUFFS_B__0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
