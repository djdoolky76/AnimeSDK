#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define LEKONOGLPHE_AODNJONACAJ_EXECUTE_OFFSET UNITYSDK_OFFSET(0x8083C0)

inline static constexpr unsigned int LEKONOGLPHE_AODNJONACAJ_TypeDefinitionIndex = 62309;

struct alignas(4) LEKONOGLPHE_AODNJONACAJ
{
	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LEKONOGLPHE_AODNJONACAJ_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
