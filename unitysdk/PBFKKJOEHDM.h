#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/QueryTriggerInteraction.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { class String; }

#define PBFKKJOEHDM_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x7C97B0)
#define PBFKKJOEHDM_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7C9690)
#define PBFKKJOEHDM_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C9650)
#define PBFKKJOEHDM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7C9790)
#define PBFKKJOEHDM_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x15059C70)
#define PBFKKJOEHDM_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7C98D0)
#define PBFKKJOEHDM_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x7C95E0)
#define PBFKKJOEHDM_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7C9850)
#define PBFKKJOEHDM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C97A0)
#define PBFKKJOEHDM__CTOR_OFFSET UNITYSDK_OFFSET(0x7C95F0)

inline static constexpr unsigned int PBFKKJOEHDM_TypeDefinitionIndex = 81030;

struct alignas(4) PBFKKJOEHDM
{
	::UnityEngine::Vector3 EJLDAGJGLOO; // 0x10
	::UnityEngine::Vector3 ABPFDBELJCL; // 0x1C
	::System::Single NCICMMNNHIN; // 0x28
	::System::Int32 BNMMOBPLEDH; // 0x2C
	::UnityEngine::QueryTriggerInteraction EFBEOKGEGHA; // 0x30
	::System::Byte _padding0[0x4];
	::MoleMole::EntityHandle CPBKIPBIGAJ; // 0x38

	::System::Void _ctor(::UnityEngine::Vector3& JFAIHMOFIDD, ::UnityEngine::Vector3& NNHAAHELAIG, ::System::Single& BJNNJGHIOMM, ::System::Int32& BHCLJOJLOGO, ::UnityEngine::QueryTriggerInteraction& MEBFNBGMCDM, ::MoleMole::EntityHandle MKBNOGBFFMD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::Single&, ::System::Int32&, ::UnityEngine::QueryTriggerInteraction&, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + PBFKKJOEHDM__CTOR_OFFSET))(this, JFAIHMOFIDD, NNHAAHELAIG, BJNNJGHIOMM, BHCLJOJLOGO, MEBFNBGMCDM, MKBNOGBFFMD);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFKKJOEHDM_JGJAKAFHLCD_OFFSET))(this);
	}

	/*
	::System::Boolean Equals(::PBFKKJOEHDM AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::PBFKKJOEHDM))((::PBYTE)hIl2Cpp + PBFKKJOEHDM_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PBFKKJOEHDM_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFKKJOEHDM_GETHASHCODE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFKKJOEHDM_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFKKJOEHDM_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFKKJOEHDM_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::PBFKKJOEHDM GNKOMIEMKDG(::MoleMole::EntityHandle& BKPCDAMPGJF)
	{
		return ((::PBFKKJOEHDM(*)(::MoleMole::EntityHandle&))((::PBYTE)hIl2Cpp + PBFKKJOEHDM_GNKOMIEMKDG_OFFSET))(BKPCDAMPGJF);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PBFKKJOEHDM_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
