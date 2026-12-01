#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define APKKBLCGMCM_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x927C60)
#define APKKBLCGMCM__CTOR_OFFSET UNITYSDK_OFFSET(0x927C30)

inline static constexpr unsigned int APKKBLCGMCM_TypeDefinitionIndex = 97928;

struct alignas(4) APKKBLCGMCM
{
	::System::UInt32 AJPBKOLKLNG; // 0x10
	::System::UInt32 MIOKEMDANBJ; // 0x14
	::System::Single GIGECKIOFPO; // 0x18
	::System::Int32 BIOHDFCFBMD; // 0x1C
	::System::Int32 PNLEFMLJALC; // 0x20
	::System::Boolean IOBHGMHNEHI; // 0x24

	::System::Void _ctor(::System::UInt32 CPDLNCNODNC, ::System::UInt32 JMFHAANFGKB, ::System::Single NJPLEHPCIOK, ::System::Int32 MKGJPPPEBNG, ::System::Int32 MEMDINALKEM, ::System::Boolean FNLHGOEAGFJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Single, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + APKKBLCGMCM__CTOR_OFFSET))(this, CPDLNCNODNC, JMFHAANFGKB, NJPLEHPCIOK, MKGJPPPEBNG, MEMDINALKEM, FNLHGOEAGFJ);
	}

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APKKBLCGMCM_EBKJDEOBNDN_OFFSET))(this);
	}
};
