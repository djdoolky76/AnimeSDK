#pragma once
#include "unitysdk/unitysdk.h"

class EJKEOMFACGG;
class FFAMPMGJMJJ;
class JBGMJFLHGDN;
namespace Foundation { template <typename T> class ObjectPoolOfReusable_1; }
namespace MoleMole::ChessStateMachine { class StateMachineBaseAction; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define POLDJEDHKGH_JFIIECMHLBO_OFFSET UNITYSDK_OFFSET(0x153C1470)
#define POLDJEDHKGH_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x153C0E80)
#define POLDJEDHKGH_LNDDIEDDABF_OFFSET UNITYSDK_OFFSET(0x153C1250)
#define POLDJEDHKGH__CTOR_OFFSET UNITYSDK_OFFSET(0x153C0DD0)

inline static constexpr unsigned int POLDJEDHKGH_TypeDefinitionIndex = 72273;

class POLDJEDHKGH
{
public:
	::EJKEOMFACGG* CABHFPFPCIP; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::Il2CppArray<::Foundation::ObjectPoolOfReusable_1<::MoleMole::ChessStateMachine::StateMachineBaseAction*>*>*>* NKHJFFKIKAI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POLDJEDHKGH__CTOR_OFFSET))(this);
	}

	::MoleMole::ChessStateMachine::StateMachineBaseAction* LKFGEHPMPCB(::FFAMPMGJMJJ* IHLDAGIKMKN, ::JBGMJFLHGDN* OHAOGHLNKOL, ::System::Int32 DCMHIPCLEPL)
	{
		return ((::MoleMole::ChessStateMachine::StateMachineBaseAction*(*)(::PVOID, ::FFAMPMGJMJJ*, ::JBGMJFLHGDN*, ::System::Int32))((::PBYTE)hIl2Cpp + POLDJEDHKGH_LKFGEHPMPCB_OFFSET))(this, IHLDAGIKMKN, OHAOGHLNKOL, DCMHIPCLEPL);
	}

	::System::Void LNDDIEDDABF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POLDJEDHKGH_LNDDIEDDABF_OFFSET))(this);
	}

	::System::Void JFIIECMHLBO(::JBGMJFLHGDN* OHAOGHLNKOL, ::System::Int32 DCMHIPCLEPL, ::MoleMole::ChessStateMachine::StateMachineBaseAction* EEGJLNBJNBI)
	{
		return ((::System::Void(*)(::PVOID, ::JBGMJFLHGDN*, ::System::Int32, ::MoleMole::ChessStateMachine::StateMachineBaseAction*))((::PBYTE)hIl2Cpp + POLDJEDHKGH_JFIIECMHLBO_OFFSET))(this, OHAOGHLNKOL, DCMHIPCLEPL, EEGJLNBJNBI);
	}
};
