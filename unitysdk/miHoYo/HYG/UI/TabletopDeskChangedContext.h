#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/TabletopGameDeskPhase.h"
#include "unitysdk/Proto/TutuCardSuit.h"
#include "unitysdk/System/Object.h"

namespace Proto { class TutuCardTurnStepInfo; }

#define MIHOYO_HYG_UI_TABLETOPDESKCHANGEDCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x982CF40)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TabletopDeskChangedContext_TypeDefinitionIndex = 21755;

	class TabletopDeskChangedContext : public ::System::Object
	{
	public:
		::Proto::TutuCardTurnStepInfo* currentStep; // 0x10
		::System::UInt64 gameplayHostGuid; // 0x18
		::System::UInt32 deskRound; // 0x20
		::System::UInt32 selfTimeoutCount; // 0x24
		::System::UInt32 turnRoundId; // 0x28
		::System::UInt32 starTideOwnerUid; // 0x2C
		::System::Boolean isClockwise; // 0x30
		::System::Byte _padding0[0x3];
		::System::UInt32 deskCurrentTurnUid; // 0x34
		::System::UInt32 stackedDrawCount; // 0x38
		::System::UInt32 topCardId; // 0x3C
		::Proto::TabletopGameDeskPhase deskPhase; // 0x40
		::Proto::TutuCardSuit currentColor; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TABLETOPDESKCHANGEDCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
