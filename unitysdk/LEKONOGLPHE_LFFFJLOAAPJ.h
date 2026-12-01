#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define LEKONOGLPHE_LFFFJLOAAPJ_EXECUTE_OFFSET UNITYSDK_OFFSET(0x76F7C0)

inline static constexpr unsigned int LEKONOGLPHE_LFFFJLOAAPJ_TypeDefinitionIndex = 62310;

struct alignas(4) LEKONOGLPHE_LFFFJLOAAPJ
{
	::System::Void Execute()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKONOGLPHE_LFFFJLOAAPJ_EXECUTE_OFFSET))(this);
	}
};
