#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class UseItemRsp; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FARMING___C__DISPLAYCLASS74_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9A1C210)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FARMING___C__DISPLAYCLASS74_0__SENDFERTREQONTARGETS_B__1_OFFSET UNITYSDK_OFFSET(0x9A1E070)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Farming___c__DisplayClass74_0_TypeDefinitionIndex = 22206;

	class GameplayUtilities_Farming___c__DisplayClass74_0 : public ::System::Object
	{
	public:
		::System::UInt32 fertConfigId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FARMING___C__DISPLAYCLASS74_0__CTOR_OFFSET))(this);
		}

		::System::Void _SendFertReqOnTargets_b__1(::Proto::UseItemRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FARMING___C__DISPLAYCLASS74_0__SENDFERTREQONTARGETS_B__1_OFFSET))(this, B211F7802949BF11);
		}
	};
}
