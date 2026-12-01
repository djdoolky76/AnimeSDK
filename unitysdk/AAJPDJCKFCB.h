#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define AAJPDJCKFCB_BPFLOPJFIIB_OFFSET UNITYSDK_OFFSET(0x405B90)
#define AAJPDJCKFCB_EQUALS_OFFSET UNITYSDK_OFFSET(0x931120)
#define AAJPDJCKFCB_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1E912890)
#define AAJPDJCKFCB_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x38A6C0)
#define AAJPDJCKFCB_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1E912910)
#define AAJPDJCKFCB_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x2A8C30)
#define AAJPDJCKFCB_LCBBMKFOKDB_OFFSET UNITYSDK_OFFSET(0x674F50)
#define AAJPDJCKFCB__CTOR_OFFSET UNITYSDK_OFFSET(0x38A570)

inline static constexpr unsigned int AAJPDJCKFCB_TypeDefinitionIndex = 85326;

struct alignas(8) AAJPDJCKFCB
{
	::System::String* _KANFADFGACO_k__BackingField; // 0x10
	::System::Boolean _DJOGKDBBLNM_k__BackingField; // 0x18

	::System::Void _ctor(::System::String* NEMKIJAJPDC, ::System::Boolean CGPLGGDOKPK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AAJPDJCKFCB__CTOR_OFFSET))(this, NEMKIJAJPDC, CGPLGGDOKPK);
	}

	/*
	::System::Boolean Equals(::AAJPDJCKFCB AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::AAJPDJCKFCB))((::PBYTE)hIl2Cpp + AAJPDJCKFCB_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	/*
	static ::System::Boolean FCJEACJMACP(::AAJPDJCKFCB BIEMAHMEEOM, ::AAJPDJCKFCB KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::AAJPDJCKFCB, ::AAJPDJCKFCB))((::PBYTE)hIl2Cpp + AAJPDJCKFCB_FCJEACJMACP_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	/*
	static ::System::Boolean GCBMLKHCMPC(::AAJPDJCKFCB BIEMAHMEEOM, ::AAJPDJCKFCB KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::AAJPDJCKFCB, ::AAJPDJCKFCB))((::PBYTE)hIl2Cpp + AAJPDJCKFCB_GCBMLKHCMPC_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	::System::Void FJGJHGNACKK(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AAJPDJCKFCB_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LCBBMKFOKDB(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AAJPDJCKFCB_LCBBMKFOKDB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean BPFLOPJFIIB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AAJPDJCKFCB_BPFLOPJFIIB_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAJPDJCKFCB_KKEIOLLBCJM_OFFSET))(this);
	}
};
