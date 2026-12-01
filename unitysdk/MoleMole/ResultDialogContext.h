#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJHBGODCJOO.h"
#include "unitysdk/ELMODFPNLEE.h"
#include "unitysdk/MoleMole/HSRTacticsSubSystem_SettlementSnapshot.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace System { class Action; }

#define MOLEMOLE_RESULTDIALOGCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4D67F0)

namespace MoleMole
{
	inline static constexpr unsigned int ResultDialogContext_TypeDefinitionIndex = 54765;

	class ResultDialogContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action* OnRestartBattleAction; // 0x28
		::MoleMole::HSRTacticsSubSystem_SettlementSnapshot Snapshot; // 0x30
		::System::Action* OnOkAction; // 0x88
		::System::Action* OnExitBattleAction; // 0x90
		::ELMODFPNLEE PreviousBestRank; // 0x98
		::EJHBGODCJOO ResultType; // 0x9C
		::System::Boolean IsTransitionFromWriteDialog; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_RESULTDIALOGCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
