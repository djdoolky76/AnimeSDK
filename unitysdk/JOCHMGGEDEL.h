#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JOCHMGGEDEL_EJNPPGEFDMI.h"
#include "unitysdk/MoleMole/ChessStateMachine/CompareType.h"
#include "unitysdk/MoleMole/ChessStateMachine/ParamsType.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define JOCHMGGEDEL_AGHECHDPFFN_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define JOCHMGGEDEL_AJCDBEJGECD_OFFSET UNITYSDK_OFFSET(0x7E85B0)
#define JOCHMGGEDEL_CEHJCBAGDOF_OFFSET UNITYSDK_OFFSET(0x7E86B0)
#define JOCHMGGEDEL_DEEKOLNHFDF_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define JOCHMGGEDEL_FHIHNHDCGLJ_1_OFFSET UNITYSDK_OFFSET(0x7E8460)
#define JOCHMGGEDEL_FHIHNHDCGLJ_2_OFFSET UNITYSDK_OFFSET(0x7E8550)
#define JOCHMGGEDEL_FHIHNHDCGLJ_OFFSET UNITYSDK_OFFSET(0x7E8410)
#define JOCHMGGEDEL_HDPFGJDCONP_1_OFFSET UNITYSDK_OFFSET(0x7E8560)
#define JOCHMGGEDEL_HDPFGJDCONP_2_OFFSET UNITYSDK_OFFSET(0x7E8780)
#define JOCHMGGEDEL_HDPFGJDCONP_OFFSET UNITYSDK_OFFSET(0x7E8500)
#define JOCHMGGEDEL_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x7E86C0)
#define JOCHMGGEDEL_JKLKBHNCNBP_1_OFFSET UNITYSDK_OFFSET(0x7E8660)
#define JOCHMGGEDEL_JKLKBHNCNBP_2_OFFSET UNITYSDK_OFFSET(0x7E8720)
#define JOCHMGGEDEL_JKLKBHNCNBP_OFFSET UNITYSDK_OFFSET(0x7E85C0)
#define JOCHMGGEDEL_JNMNEFIEEOA_OFFSET UNITYSDK_OFFSET(0x7E8710)
#define JOCHMGGEDEL_KCEBOLAJIML_OFFSET UNITYSDK_OFFSET(0x7E8610)
#define JOCHMGGEDEL__CCTOR_OFFSET UNITYSDK_OFFSET(0x15B36FC0)

inline static constexpr unsigned int JOCHMGGEDEL_TypeDefinitionIndex = 59830;

struct alignas(4) JOCHMGGEDEL
{
	static ::JOCHMGGEDEL* StaticGet_JKAIPHMDOPG()
	{
		return (::JOCHMGGEDEL*)Il2CppClass::FromTypeDefinitionIndex(JOCHMGGEDEL_TypeDefinitionIndex)->GetStaticField(0xB540);
	}
	::MoleMole::ChessStateMachine::ParamsType KPGNKOBNBEN; // 0x10
	::JOCHMGGEDEL_EJNPPGEFDMI MFKDDGPMHKA; // 0x14

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JOCHMGGEDEL__CCTOR_OFFSET))();
	}

	::System::Boolean FHIHNHDCGLJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JOCHMGGEDEL_FHIHNHDCGLJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::ChessStateMachine::ParamsType DEEKOLNHFDF()
	{
		return ((::MoleMole::ChessStateMachine::ParamsType(*)(::PVOID))((::PBYTE)hIl2Cpp + JOCHMGGEDEL_DEEKOLNHFDF_OFFSET))(this);
	}

	::System::Boolean FHIHNHDCGLJ_1(::System::Int32 HNKPIJBBEMN, ::MoleMole::ChessStateMachine::CompareType CDBBHCDIIOA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MoleMole::ChessStateMachine::CompareType))((::PBYTE)hIl2Cpp + JOCHMGGEDEL_FHIHNHDCGLJ_1_OFFSET))(this, HNKPIJBBEMN, CDBBHCDIIOA);
	}

	::System::Void HDPFGJDCONP(::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + JOCHMGGEDEL_HDPFGJDCONP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean FHIHNHDCGLJ_2(::System::Single HNKPIJBBEMN, ::MoleMole::ChessStateMachine::CompareType CDBBHCDIIOA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::MoleMole::ChessStateMachine::CompareType))((::PBYTE)hIl2Cpp + JOCHMGGEDEL_FHIHNHDCGLJ_2_OFFSET))(this, HNKPIJBBEMN, CDBBHCDIIOA);
	}

	::System::Void HDPFGJDCONP_1(::System::Boolean& HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean&))((::PBYTE)hIl2Cpp + JOCHMGGEDEL_HDPFGJDCONP_1_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void AJCDBEJGECD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOCHMGGEDEL_AJCDBEJGECD_OFFSET))(this);
	}

	::System::Void JKLKBHNCNBP(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JOCHMGGEDEL_JKLKBHNCNBP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean KCEBOLAJIML(::MoleMole::ChessStateMachine::ParamsType GKLPMGNNNMJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::ChessStateMachine::ParamsType))((::PBYTE)hIl2Cpp + JOCHMGGEDEL_KCEBOLAJIML_OFFSET))(this, GKLPMGNNNMJ);
	}

	::MoleMole::ChessStateMachine::ParamsType AGHECHDPFFN()
	{
		return ((::MoleMole::ChessStateMachine::ParamsType(*)(::PVOID))((::PBYTE)hIl2Cpp + JOCHMGGEDEL_AGHECHDPFFN_OFFSET))(this);
	}

	::System::Void JKLKBHNCNBP_1(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JOCHMGGEDEL_JKLKBHNCNBP_1_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CEHJCBAGDOF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOCHMGGEDEL_CEHJCBAGDOF_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JOCHMGGEDEL_JGJAKAFHLCD_OFFSET))(this);
	}

	::System::String* JNMNEFIEEOA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOCHMGGEDEL_JNMNEFIEEOA_OFFSET))(this);
	}

	::System::Void JKLKBHNCNBP_2(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JOCHMGGEDEL_JKLKBHNCNBP_2_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HDPFGJDCONP_2(::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + JOCHMGGEDEL_HDPFGJDCONP_2_OFFSET))(this, HNKPIJBBEMN);
	}
};
