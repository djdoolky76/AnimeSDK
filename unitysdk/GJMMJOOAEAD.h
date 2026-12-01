#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/System/ValueType.h"

#define GJMMJOOAEAD_EGHGPHLBPDA_OFFSET UNITYSDK_OFFSET(0x804FB0)
#define GJMMJOOAEAD_KHFAPPDBBHC_OFFSET UNITYSDK_OFFSET(0x1684ECE0)
#define GJMMJOOAEAD__CTOR_OFFSET UNITYSDK_OFFSET(0x804F90)

inline static constexpr unsigned int GJMMJOOAEAD_TypeDefinitionIndex = 91672;

struct alignas(4) GJMMJOOAEAD
{
	::GGDFJOBIIIC EPCCIDFMLBK; // 0x10
	::System::Boolean CKJGPDPKENI; // 0x28

	::System::Void _ctor(::GGDFJOBIIIC LPCLGBOENKH)
	{
		return ((::System::Void(*)(::PVOID, ::GGDFJOBIIIC))((::PBYTE)hIl2Cpp + GJMMJOOAEAD__CTOR_OFFSET))(this, LPCLGBOENKH);
	}

	/*
	static ::GJMMJOOAEAD KHFAPPDBBHC()
	{
		return ((::GJMMJOOAEAD(*)())((::PBYTE)hIl2Cpp + GJMMJOOAEAD_KHFAPPDBBHC_OFFSET))();
	}
	*/

	::System::Boolean EGHGPHLBPDA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GJMMJOOAEAD_EGHGPHLBPDA_OFFSET))(this);
	}
};
