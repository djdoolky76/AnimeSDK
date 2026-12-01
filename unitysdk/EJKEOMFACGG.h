#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JBGMJFLHGDN;
namespace MoleMole::ChessStateMachine { class StateMachineBaseAction; }
namespace System { class String; }

#define EJKEOMFACGG_NCCAOPNNBBK_OFFSET UNITYSDK_OFFSET(0x17CF62A0)
#define EJKEOMFACGG_SPAWN_OFFSET UNITYSDK_OFFSET(0x17CF61E0)
#define EJKEOMFACGG__CTOR_OFFSET UNITYSDK_OFFSET(0x17CF6290)

inline static constexpr unsigned int EJKEOMFACGG_TypeDefinitionIndex = 57868;

class EJKEOMFACGG : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJKEOMFACGG__CTOR_OFFSET))(this);
	}

	::MoleMole::ChessStateMachine::StateMachineBaseAction* Spawn(::JBGMJFLHGDN* OHAOGHLNKOL, ::System::Int32 DCMHIPCLEPL)
	{
		return ((::MoleMole::ChessStateMachine::StateMachineBaseAction*(*)(::PVOID, ::JBGMJFLHGDN*, ::System::Int32))((::PBYTE)hIl2Cpp + EJKEOMFACGG_SPAWN_OFFSET))(this, OHAOGHLNKOL, DCMHIPCLEPL);
	}

	static ::System::Void NCCAOPNNBBK(::System::String* PNMFOKAHPHG)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + EJKEOMFACGG_NCCAOPNNBBK_OFFSET))(PNMFOKAHPHG);
	}
};
