#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ChessStateMachine/StateMachineAction.h"

class BEIKOIGLGJF;

#define MOLEMOLE_CHESSSTATEMACHINE_PIECEVESWITCH_FORCESTOP_OFFSET UNITYSDK_OFFSET(0x1BE80D20)
#define MOLEMOLE_CHESSSTATEMACHINE_PIECEVESWITCH_GET_ISINSTANT_OFFSET UNITYSDK_OFFSET(0x1BE80DA0)
#define MOLEMOLE_CHESSSTATEMACHINE_PIECEVESWITCH_RUN_OFFSET UNITYSDK_OFFSET(0x1BE808A0)
#define MOLEMOLE_CHESSSTATEMACHINE_PIECEVESWITCH_STOP_OFFSET UNITYSDK_OFFSET(0x1BE80D60)
#define MOLEMOLE_CHESSSTATEMACHINE_PIECEVESWITCH__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE80DB0)

namespace MoleMole::ChessStateMachine
{
	inline static constexpr unsigned int PieceVESwitch_TypeDefinitionIndex = 50650;

	class PieceVESwitch : public ::MoleMole::ChessStateMachine::StateMachineAction
	{
	public:
		::System::Boolean NeedStopEffect; // 0x28
		::System::Boolean NeedStopSubState; // 0x29
		::System::Boolean NoNeedSetMultiDisplay; // 0x2A
		::System::Boolean CloseAll; // 0x2B
		::System::Boolean NotNeedClearSound; // 0x2C
		::System::Boolean EnableMultiDisplay; // 0x2D
		::System::Boolean NeedClearColorCorrection; // 0x2E

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_PIECEVESWITCH__CTOR_OFFSET))(this);
		}

		::System::Void Run(::BEIKOIGLGJF* context)
		{
			return ((::System::Void(*)(::PVOID, ::BEIKOIGLGJF*))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_PIECEVESWITCH_RUN_OFFSET))(this, context);
		}

		::System::Void ForceStop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_PIECEVESWITCH_FORCESTOP_OFFSET))(this);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_PIECEVESWITCH_STOP_OFFSET))(this);
		}

		::System::Boolean get_isInstant()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHESSSTATEMACHINE_PIECEVESWITCH_GET_ISINSTANT_OFFSET))(this);
		}
	};
}
