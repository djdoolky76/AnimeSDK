#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define IKPGOGGLFCL_FANCELOGIEL_EXECUTE_OFFSET UNITYSDK_OFFSET(0x7F7D10)

inline static constexpr unsigned int IKPGOGGLFCL_FANCELOGIEL_TypeDefinitionIndex = 78371;

struct alignas(4) IKPGOGGLFCL_FANCELOGIEL
{
	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IKPGOGGLFCL_FANCELOGIEL_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
