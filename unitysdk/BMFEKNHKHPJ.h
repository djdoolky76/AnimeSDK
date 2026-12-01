#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define BMFEKNHKHPJ_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x939EB0)

inline static constexpr unsigned int BMFEKNHKHPJ_TypeDefinitionIndex = 98040;

struct alignas(4) BMFEKNHKHPJ
{
	::System::UInt32 KNHCKLPPDGE; // 0x10
	::System::Int32 CHFGNCBBFPF; // 0x14

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMFEKNHKHPJ_EBKJDEOBNDN_OFFSET))(this);
	}
};
