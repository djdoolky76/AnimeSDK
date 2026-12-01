#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class CCPIDFIMOKI;

#define HNEPKPEGABI_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x75D480)
#define HNEPKPEGABI_PBDLFLIIBGL_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define HNEPKPEGABI_PJGLNCJNDPA_OFFSET UNITYSDK_OFFSET(0x38C830)
#define HNEPKPEGABI__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int HNEPKPEGABI_TypeDefinitionIndex = 96497;

struct alignas(4) HNEPKPEGABI
{
	::System::Int32 _BODCBCEAHNC_k__BackingField; // 0x10

	::System::Void _ctor(::System::Int32 JDJOCJCFIII)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HNEPKPEGABI__CTOR_OFFSET))(this, JDJOCJCFIII);
	}

	::System::Boolean CHJNLPFIIMA(::CCPIDFIMOKI* JFOCNGJBBPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::CCPIDFIMOKI*))((::PBYTE)hIl2Cpp + HNEPKPEGABI_CHJNLPFIIMA_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void PJGLNCJNDPA(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HNEPKPEGABI_PJGLNCJNDPA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 PBDLFLIIBGL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNEPKPEGABI_PBDLFLIIBGL_OFFSET))(this);
	}
};
