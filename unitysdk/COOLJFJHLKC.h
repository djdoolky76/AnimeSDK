#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::ChessStateMachine { class StateMachineBaseAction; }
namespace MoleMole::ChessStateMachine { class StateNodeConfig; }

#define COOLJFJHLKC_BNNPJLKBJGO_OFFSET UNITYSDK_OFFSET(0x1299ACB0)
#define COOLJFJHLKC_OLGFCJABCMP_OFFSET UNITYSDK_OFFSET(0x1299A190)
#define COOLJFJHLKC__CTOR_OFFSET UNITYSDK_OFFSET(0x1299A180)

inline static constexpr unsigned int COOLJFJHLKC_TypeDefinitionIndex = 72112;

class COOLJFJHLKC : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COOLJFJHLKC__CTOR_OFFSET))(this);
	}

	static ::MoleMole::ChessStateMachine::StateMachineBaseAction* OLGFCJABCMP(::MoleMole::ChessStateMachine::StateMachineBaseAction* MNDLFAPPAOG)
	{
		return ((::MoleMole::ChessStateMachine::StateMachineBaseAction*(*)(::MoleMole::ChessStateMachine::StateMachineBaseAction*))((::PBYTE)hIl2Cpp + COOLJFJHLKC_OLGFCJABCMP_OFFSET))(MNDLFAPPAOG);
	}

	static ::MoleMole::ChessStateMachine::StateNodeConfig* BNNPJLKBJGO(::MoleMole::ChessStateMachine::StateNodeConfig* FKGBBFACKNL)
	{
		return ((::MoleMole::ChessStateMachine::StateNodeConfig*(*)(::MoleMole::ChessStateMachine::StateNodeConfig*))((::PBYTE)hIl2Cpp + COOLJFJHLKC_BNNPJLKBJGO_OFFSET))(FKGBBFACKNL);
	}
};
