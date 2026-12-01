#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define FIGCFKJLDCI_IGLGMGPMAAF_EXECUTE_OFFSET UNITYSDK_OFFSET(0x84DAB0)

inline static constexpr unsigned int FIGCFKJLDCI_IGLGMGPMAAF_TypeDefinitionIndex = 43985;

struct alignas(4) FIGCFKJLDCI_IGLGMGPMAAF
{
	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FIGCFKJLDCI_IGLGMGPMAAF_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
