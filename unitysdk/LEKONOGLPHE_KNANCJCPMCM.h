#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define LEKONOGLPHE_KNANCJCPMCM_EXECUTE_OFFSET UNITYSDK_OFFSET(0x7F14B0)

inline static constexpr unsigned int LEKONOGLPHE_KNANCJCPMCM_TypeDefinitionIndex = 62313;

struct alignas(4) LEKONOGLPHE_KNANCJCPMCM
{
	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LEKONOGLPHE_KNANCJCPMCM_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
