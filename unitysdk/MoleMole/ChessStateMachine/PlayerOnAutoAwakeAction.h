#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/MoleMole/ChessStateMachine/TextureSheetVEBase.h"

class BEIKOIGLGJF;

#define MOLEMOLE_CHESSSTATEMACHINE_PLAYERONAUTOAWAKEACTION_ACTIONOVER_OFFSET UNITYSDK_OFFSET(0x127AFF90)
#define MOLEMOLE_CHESSSTATEMACHINE_PLAYERONAUTOAWAKEACTION_RUN_OFFSET UNITYSDK_OFFSET(0x127AFD70)
#define MOLEMOLE_CHESSSTATEMACHINE_PLAYERONAUTOAWAKEACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x127B0070)
#define MOLEMOLE_CHESSSTATEMACHINE_PLAYERONAUTOAWAKEACTION__RUN_B__1_0_OFFSET UNITYSDK_OFFSET(0x127B0080)
#define MOLEMOLE_CHESSSTATEMACHINE_PLAYERONAUTOAWAKEACTION___BASE_ACTIONOVER_OFFSET UNITYSDK_OFFSET(0x127B00B0)
#define MOLEMOLE_CHESSSTATEMACHINE_PLAYERONAUTOAWAKEACTION___BASE_RUN_OFFSET UNITYSDK_OFFSET(0x127B0140)

namespace MoleMole::ChessStateMachine
{
	inline static constexpr unsigned int PlayerOnAutoAwakeAction_TypeDefinitionIndex = 92516;

	class PlayerOnAutoAwakeAction : public ::MoleMole::ChessStateMachine::TextureSheetVEBase
	{
	public:
		::Foundation::Coroutine::CoroutineHandle _handler; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_PLAYERONAUTOAWAKEACTION__CTOR_OFFSET))(this);
		}

		::System::Void Run(::BEIKOIGLGJF* context)
		{
			return ((::System::Void(*)(::PVOID, ::BEIKOIGLGJF*))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_PLAYERONAUTOAWAKEACTION_RUN_OFFSET))(this, context);
		}

		::System::Void ActionOver()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_PLAYERONAUTOAWAKEACTION_ACTIONOVER_OFFSET))(this);
		}

		::System::Void _Run_b__1_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_PLAYERONAUTOAWAKEACTION__RUN_B__1_0_OFFSET))(this);
		}

		::System::Void __base_ActionOver()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_PLAYERONAUTOAWAKEACTION___BASE_ACTIONOVER_OFFSET))(this);
		}

		::System::Void __base_Run(::BEIKOIGLGJF* P0)
		{
			return ((::System::Void(*)(::PVOID, ::BEIKOIGLGJF*))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_PLAYERONAUTOAWAKEACTION___BASE_RUN_OFFSET))(this, P0);
		}
	};
}
