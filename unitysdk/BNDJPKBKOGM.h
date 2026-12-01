#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNHEKMFJDAJ.h"
#include "unitysdk/MoleMole/ChessStateMachine/StateNodeType.h"

class IGIKKLCNBPI;
namespace MoleMole::ChessStateMachine { class StateMachineBaseAction; }
namespace MoleMole::ChessStateMachine { class StateNodeConfig; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BNDJPKBKOGM_ALHAEDLMIOP_OFFSET UNITYSDK_OFFSET(0x1847A710)
#define BNDJPKBKOGM_BBDHDEDBCDJ_OFFSET UNITYSDK_OFFSET(0x1847A970)
#define BNDJPKBKOGM_BMPDMDIDMJL_OFFSET UNITYSDK_OFFSET(0x1847A950)
#define BNDJPKBKOGM_CHCOFFBJHIF_OFFSET UNITYSDK_OFFSET(0x1847A7C0)
#define BNDJPKBKOGM_EBACHILOEPJ_OFFSET UNITYSDK_OFFSET(0x1847A7A0)
#define BNDJPKBKOGM_INBBBLJGMJE_OFFSET UNITYSDK_OFFSET(0x1847A7E0)
#define BNDJPKBKOGM_LDMOFBIHDIM_OFFSET UNITYSDK_OFFSET(0x1847A990)
#define BNDJPKBKOGM_LNJCGLHDDEN_OFFSET UNITYSDK_OFFSET(0x1847A730)
#define BNDJPKBKOGM_PMAOKEDDLCA_OFFSET UNITYSDK_OFFSET(0x1847A750)
#define BNDJPKBKOGM__CTOR_OFFSET UNITYSDK_OFFSET(0x1847A5D0)

inline static constexpr unsigned int BNDJPKBKOGM_TypeDefinitionIndex = 42763;

class BNDJPKBKOGM : public ::GNHEKMFJDAJ
{
public:
	::MoleMole::ChessStateMachine::StateNodeConfig* stateNodeConfig; // 0x58
	::System::Collections::Generic::List_1<::IGIKKLCNBPI*>* IDBOGCIFNGM; // 0x60
	::System::Collections::Generic::List_1<::IGIKKLCNBPI*>* HIHILFEMNIF; // 0x68
	::System::Int32 HHHBDDDMAIP; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNDJPKBKOGM__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::ChessStateMachine::StateMachineBaseAction*>* ALHAEDLMIOP()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::ChessStateMachine::StateMachineBaseAction*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNDJPKBKOGM_ALHAEDLMIOP_OFFSET))(this);
	}

	::System::Boolean LNJCGLHDDEN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNDJPKBKOGM_LNJCGLHDDEN_OFFSET))(this);
	}

	::System::Void PMAOKEDDLCA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNDJPKBKOGM_PMAOKEDDLCA_OFFSET))(this);
	}

	::System::Boolean EBACHILOEPJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNDJPKBKOGM_EBACHILOEPJ_OFFSET))(this);
	}

	::System::Boolean CHCOFFBJHIF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNDJPKBKOGM_CHCOFFBJHIF_OFFSET))(this);
	}

	::BNDJPKBKOGM* INBBBLJGMJE()
	{
		return ((::BNDJPKBKOGM*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNDJPKBKOGM_INBBBLJGMJE_OFFSET))(this);
	}

	::MoleMole::ChessStateMachine::StateNodeType BMPDMDIDMJL()
	{
		return ((::MoleMole::ChessStateMachine::StateNodeType(*)(::PVOID))((::PBYTE)hIl2Cpp + BNDJPKBKOGM_BMPDMDIDMJL_OFFSET))(this);
	}

	::System::Boolean LDMOFBIHDIM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNDJPKBKOGM_LDMOFBIHDIM_OFFSET))(this);
	}

	::MoleMole::ChessStateMachine::StateNodeType BBDHDEDBCDJ()
	{
		return ((::MoleMole::ChessStateMachine::StateNodeType(*)(::PVOID))((::PBYTE)hIl2Cpp + BNDJPKBKOGM_BBDHDEDBCDJ_OFFSET))(this);
	}
};
