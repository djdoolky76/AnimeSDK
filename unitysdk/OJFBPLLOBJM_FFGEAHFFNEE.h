#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define OJFBPLLOBJM_FFGEAHFFNEE_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x7EE030)
#define OJFBPLLOBJM_FFGEAHFFNEE_OHGEAEMLPLE_OFFSET UNITYSDK_OFFSET(0x7EE090)

inline static constexpr unsigned int OJFBPLLOBJM_FFGEAHFFNEE_TypeDefinitionIndex = 83865;

struct alignas(4) OJFBPLLOBJM_FFGEAHFFNEE
{
	::System::Int32 NPEBDKCKMOI; // 0x10
	::System::Int32 NOGLOHKGGDA; // 0x14
	::System::Int32 PLKLDCKINMA; // 0x18
	::System::Single DGFJNGHKKGJ; // 0x1C

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFBPLLOBJM_FFGEAHFFNEE_JGJAKAFHLCD_OFFSET))(this);
	}

	::System::Int32 OHGEAEMLPLE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFBPLLOBJM_FFGEAHFFNEE_OHGEAEMLPLE_OFFSET))(this);
	}
};
