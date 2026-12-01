#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFKODAAGPPD.h"
#include "unitysdk/System/ValueTuple_2.h"

class FNJPCNKMENB;
class KCAOMNKBJPG;
namespace MoleMole::ChessStateMachine { class StateMachineBaseAction; }
namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CBACEDNMDFM_PBOLKGIICOJ_OFFSET UNITYSDK_OFFSET(0x18484C70)
#define CBACEDNMDFM__CTOR_OFFSET UNITYSDK_OFFSET(0x18484AD0)

inline static constexpr unsigned int CBACEDNMDFM_TypeDefinitionIndex = 45258;

class CBACEDNMDFM : public ::EFKODAAGPPD
{
public:
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::CBACEDNMDFM*>>* GLIJKNCEKJP; // 0x28
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::FNJPCNKMENB*>>* CFNEBJAEDKK; // 0x30
	::System::Tuple_2<::System::Int32, ::CBACEDNMDFM*>* LNFHKCDGMBI; // 0x38
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::FNJPCNKMENB*>>* KAAHOCIDIND; // 0x40
	::System::Tuple_2<::System::Int32, ::CBACEDNMDFM*>* MELPCACPKHE; // 0x48
	::System::Tuple_2<::System::Int32, ::CBACEDNMDFM*>* KAKMOKOICDC; // 0x50
	::System::Tuple_2<::System::Int32, ::System::Int32>* OECCFCIGINC; // 0x58
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::FNJPCNKMENB*>>* FDLKKFHKPAO; // 0x60

	::System::Void _ctor(::KCAOMNKBJPG* EHCILLLIIHJ, ::System::Int32 EENPAIONALL)
	{
		return ((::System::Void(*)(::PVOID, ::KCAOMNKBJPG*, ::System::Int32))((::PBYTE)hIl2Cpp + CBACEDNMDFM__CTOR_OFFSET))(this, EHCILLLIIHJ, EENPAIONALL);
	}

	::System::Collections::Generic::List_1<::MoleMole::ChessStateMachine::StateMachineBaseAction*>* PBOLKGIICOJ()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::ChessStateMachine::StateMachineBaseAction*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBACEDNMDFM_PBOLKGIICOJ_OFFSET))(this);
	}
};
