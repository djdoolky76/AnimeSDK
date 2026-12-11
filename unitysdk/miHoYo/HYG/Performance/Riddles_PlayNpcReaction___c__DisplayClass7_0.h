#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION___C__DISPLAYCLASS7_0__CTOR_OFFSET UNITYSDK_OFFSET(0xBEA29D0)
#define MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION___C__DISPLAYCLASS7_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xBEA4310)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Riddles_PlayNpcReaction___c__DisplayClass7_0_TypeDefinitionIndex = 11033;

	class Riddles_PlayNpcReaction___c__DisplayClass7_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10
		::miHoYo::HYG::Entities::Entity npc; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION___C__DISPLAYCLASS7_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION___C__DISPLAYCLASS7_0__INVOKE_B__0_OFFSET))(this);
		}
	};
}
