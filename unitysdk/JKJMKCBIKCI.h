#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JOEBADOAGNC.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define JKJMKCBIKCI_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0xA16870)
#define JKJMKCBIKCI_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA16860)

inline static constexpr unsigned int JKJMKCBIKCI_TypeDefinitionIndex = 99206;

struct alignas(4) JKJMKCBIKCI
{
	::JOEBADOAGNC DNDEDPBHDOD; // 0x10
	::System::Boolean PAPMHCFKCPE; // 0x14

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKJMKCBIKCI_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKJMKCBIKCI_BAFJFFOCDAC_OFFSET))(this);
	}
};
