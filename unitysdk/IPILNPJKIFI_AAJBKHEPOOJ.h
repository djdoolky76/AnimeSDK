#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define IPILNPJKIFI_AAJBKHEPOOJ_EXECUTE_OFFSET UNITYSDK_OFFSET(0x8776A0)

inline static constexpr unsigned int IPILNPJKIFI_AAJBKHEPOOJ_TypeDefinitionIndex = 89105;

struct alignas(4) IPILNPJKIFI_AAJBKHEPOOJ
{
	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IPILNPJKIFI_AAJBKHEPOOJ_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
