#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define DEABCNMFMBE_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x77D090)
#define DEABCNMFMBE__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int DEABCNMFMBE_TypeDefinitionIndex = 96889;

struct alignas(4) DEABCNMFMBE
{
	::System::Int32 HIEFBLJIGBM; // 0x10

	::System::Void _ctor(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEABCNMFMBE__CTOR_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DEABCNMFMBE_JGJAKAFHLCD_OFFSET))(this);
	}
};
