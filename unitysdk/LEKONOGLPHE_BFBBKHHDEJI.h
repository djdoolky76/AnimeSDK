#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define LEKONOGLPHE_BFBBKHHDEJI_EXECUTE_OFFSET UNITYSDK_OFFSET(0x84C6B0)

inline static constexpr unsigned int LEKONOGLPHE_BFBBKHHDEJI_TypeDefinitionIndex = 62311;

struct alignas(4) LEKONOGLPHE_BFBBKHHDEJI
{
	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LEKONOGLPHE_BFBBKHHDEJI_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
