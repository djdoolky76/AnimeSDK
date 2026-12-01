#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NNOEKNOENGH.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define INJJBKDGDJK_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x96B0F0)
#define INJJBKDGDJK_EQUALS_OFFSET UNITYSDK_OFFSET(0x96B0C0)
#define INJJBKDGDJK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x96B1E0)
#define INJJBKDGDJK_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x96B1F0)
#define INJJBKDGDJK_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x96B260)
#define INJJBKDGDJK__CTOR_OFFSET UNITYSDK_OFFSET(0x38A570)

inline static constexpr unsigned int INJJBKDGDJK_TypeDefinitionIndex = 97398;

struct alignas(4) INJJBKDGDJK
{
	::NNOEKNOENGH LMCIJBGPEFL; // 0x10
	::System::Boolean ONDFLGKGPNH; // 0x18

	::System::Void _ctor(::NNOEKNOENGH KBCCLKCJPOA, ::System::Boolean LOKPLHPLAPE)
	{
		return ((::System::Void(*)(::PVOID, ::NNOEKNOENGH, ::System::Boolean))((::PBYTE)hIl2Cpp + INJJBKDGDJK__CTOR_OFFSET))(this, KBCCLKCJPOA, LOKPLHPLAPE);
	}

	/*
	::System::Boolean Equals(::INJJBKDGDJK AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::INJJBKDGDJK))((::PBYTE)hIl2Cpp + INJJBKDGDJK_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + INJJBKDGDJK_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + INJJBKDGDJK_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + INJJBKDGDJK_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + INJJBKDGDJK_KFOEDOONLKE_OFFSET))(this);
	}
};
