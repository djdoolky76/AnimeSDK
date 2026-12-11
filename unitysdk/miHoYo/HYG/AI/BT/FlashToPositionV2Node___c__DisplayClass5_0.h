#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class Action; }

#define MIHOYO_HYG_AI_BT_FLASHTOPOSITIONV2NODE___C__DISPLAYCLASS5_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC9B5B20)
#define MIHOYO_HYG_AI_BT_FLASHTOPOSITIONV2NODE___C__DISPLAYCLASS5_0__INITIALIZE_B__0_OFFSET UNITYSDK_OFFSET(0xC9B5B80)
#define MIHOYO_HYG_AI_BT_FLASHTOPOSITIONV2NODE___C__DISPLAYCLASS5_0__INITIALIZE_B__1_OFFSET UNITYSDK_OFFSET(0xC9B5CB0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int FlashToPositionV2Node___c__DisplayClass5_0_TypeDefinitionIndex = 15124;

	class FlashToPositionV2Node___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::System::Action* __9__1; // 0x10
		::miHoYo::HYG::Entities::Entity npcEntity; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FLASHTOPOSITIONV2NODE___C__DISPLAYCLASS5_0__CTOR_OFFSET))(this);
		}

		::System::Void _Initialize_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FLASHTOPOSITIONV2NODE___C__DISPLAYCLASS5_0__INITIALIZE_B__0_OFFSET))(this);
		}

		::System::Void _Initialize_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FLASHTOPOSITIONV2NODE___C__DISPLAYCLASS5_0__INITIALIZE_B__1_OFFSET))(this);
		}
	};
}
