#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Performance { class RiddleAnswerBubbleContext; }
namespace miHoYo::HYG::Performance { class Riddles_PlayNpcReaction; }

#define MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION___C__DISPLAYCLASS12_0__CTOR_OFFSET UNITYSDK_OFFSET(0xBEA3E20)
#define MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION___C__DISPLAYCLASS12_0__PLAYREACTION_B__0_OFFSET UNITYSDK_OFFSET(0xBEA3F50)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Riddles_PlayNpcReaction___c__DisplayClass12_0_TypeDefinitionIndex = 11032;

	class Riddles_PlayNpcReaction___c__DisplayClass12_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Performance::Riddles_PlayNpcReaction* __4__this; // 0x10
		::miHoYo::HYG::Performance::RiddleAnswerBubbleContext* bubbleContext; // 0x18
		::miHoYo::HYG::Entities::Entity npc; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION___C__DISPLAYCLASS12_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayReaction_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION___C__DISPLAYCLASS12_0__PLAYREACTION_B__0_OFFSET))(this);
		}
	};
}
