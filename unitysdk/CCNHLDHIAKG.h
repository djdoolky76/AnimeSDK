#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define CCNHLDHIAKG_EXECUTE_OFFSET UNITYSDK_OFFSET(0x7EF6F0)

inline static constexpr unsigned int CCNHLDHIAKG_TypeDefinitionIndex = 92055;

struct alignas(4) CCNHLDHIAKG
{
	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CCNHLDHIAKG_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
