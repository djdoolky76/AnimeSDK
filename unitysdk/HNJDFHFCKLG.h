#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define HNJDFHFCKLG_EXECUTE_OFFSET UNITYSDK_OFFSET(0x853850)

inline static constexpr unsigned int HNJDFHFCKLG_TypeDefinitionIndex = 71653;

struct alignas(4) HNJDFHFCKLG
{
	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HNJDFHFCKLG_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
