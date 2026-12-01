#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define LCDLMKEPEME_BEEJCLOPFBL_EXECUTE_OFFSET UNITYSDK_OFFSET(0x7E2210)

inline static constexpr unsigned int LCDLMKEPEME_BEEJCLOPFBL_TypeDefinitionIndex = 72519;

struct alignas(4) LCDLMKEPEME_BEEJCLOPFBL
{
	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LCDLMKEPEME_BEEJCLOPFBL_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
