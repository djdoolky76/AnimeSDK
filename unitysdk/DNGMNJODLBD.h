#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define DNGMNJODLBD_ADAKLBALHOG_OFFSET UNITYSDK_OFFSET(0x7F79C0)
#define DNGMNJODLBD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x40B460)
#define DNGMNJODLBD__CTOR_OFFSET UNITYSDK_OFFSET(0x7F79B0)

inline static constexpr unsigned int DNGMNJODLBD_TypeDefinitionIndex = 75540;

struct alignas(4) DNGMNJODLBD
{
	::System::UInt16 HIEFBLJIGBM; // 0x10
	::System::UInt16 CFIPGEMPACO; // 0x12

	::System::Void _ctor(::System::UInt16 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + DNGMNJODLBD__CTOR_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void _ctor_1(::System::UInt16 NPEBDKCKMOI, ::System::UInt16 DPBAHLCGCID)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::UInt16))((::PBYTE)hIl2Cpp + DNGMNJODLBD__CTOR_1_OFFSET))(this, NPEBDKCKMOI, DPBAHLCGCID);
	}

	::System::Boolean ADAKLBALHOG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGMNJODLBD_ADAKLBALHOG_OFFSET))(this);
	}
};
