#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define F5B03B9AAA191660_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xA06F350)
#define F5B03B9AAA191660_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xA06F490)

inline static constexpr unsigned int F5B03B9AAA191660_TypeDefinitionIndex = 2487;

struct alignas(4) F5B03B9AAA191660
{
	::System::Single E195662459BB85EA; // 0x10
	::System::Boolean E27FA1B73BA88461; // 0x14

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F5B03B9AAA191660_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F5B03B9AAA191660_F50FA0F78711FA2F_OFFSET))(this);
	}
};
