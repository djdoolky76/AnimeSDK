#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define CDDLNIMFEPM_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x982790)

inline static constexpr unsigned int CDDLNIMFEPM_TypeDefinitionIndex = 97989;

struct alignas(4) CDDLNIMFEPM
{
	::System::Int32 LJLHBGJCFCK; // 0x10

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDDLNIMFEPM_EBKJDEOBNDN_OFFSET))(this);
	}
};
