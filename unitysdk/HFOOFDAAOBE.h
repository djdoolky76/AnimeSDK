#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define HFOOFDAAOBE_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x827570)
#define HFOOFDAAOBE_EQUALS_OFFSET UNITYSDK_OFFSET(0x827500)
#define HFOOFDAAOBE_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x175724D0)
#define HFOOFDAAOBE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x827560)
#define HFOOFDAAOBE__CTOR_OFFSET UNITYSDK_OFFSET(0x30B7E0)

inline static constexpr unsigned int HFOOFDAAOBE_TypeDefinitionIndex = 84571;

struct alignas(4) HFOOFDAAOBE
{
	::System::UInt32 FFDFJCPOLOL; // 0x10
	::System::Int32 APGLAAFEIMK; // 0x14

	::System::Void _ctor(::System::UInt32 LCEPGOEFNCI, ::System::Int32 EIGKEMPDGDD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + HFOOFDAAOBE__CTOR_OFFSET))(this, LCEPGOEFNCI, EIGKEMPDGDD);
	}

	/*
	::System::Boolean Equals(::HFOOFDAAOBE AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::HFOOFDAAOBE))((::PBYTE)hIl2Cpp + HFOOFDAAOBE_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFOOFDAAOBE_TOSTRING_OFFSET))(this);
	}

	/*
	static ::HFOOFDAAOBE GNKOMIEMKDG(::System::UInt32 LCEPGOEFNCI, ::System::Int32 EIGKEMPDGDD)
	{
		return ((::HFOOFDAAOBE(*)(::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + HFOOFDAAOBE_GNKOMIEMKDG_OFFSET))(LCEPGOEFNCI, EIGKEMPDGDD);
	}
	*/

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFOOFDAAOBE_BAFJFFOCDAC_OFFSET))(this);
	}
};
