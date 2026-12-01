#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define LEKONOGLPHE_DMHAJOLEMHB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x7E4F90)

inline static constexpr unsigned int LEKONOGLPHE_DMHAJOLEMHB_TypeDefinitionIndex = 62315;

struct alignas(4) LEKONOGLPHE_DMHAJOLEMHB
{
	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LEKONOGLPHE_DMHAJOLEMHB_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
