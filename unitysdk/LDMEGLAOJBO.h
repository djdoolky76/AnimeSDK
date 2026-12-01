#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define LDMEGLAOJBO_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x9EBA30)

inline static constexpr unsigned int LDMEGLAOJBO_TypeDefinitionIndex = 98802;

struct alignas(8) LDMEGLAOJBO
{
	::Il2CppArray<::System::UInt32>* BOCAFNFHCLE; // 0x10

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDMEGLAOJBO_EBKJDEOBNDN_OFFSET))(this);
	}
};
