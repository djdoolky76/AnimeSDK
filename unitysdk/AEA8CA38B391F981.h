#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define AEA8CA38B391F981_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xD2B94B0)
#define AEA8CA38B391F981_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xD2B95C0)

inline static constexpr unsigned int AEA8CA38B391F981_TypeDefinitionIndex = 17887;

struct alignas(4) AEA8CA38B391F981
{
	::System::Boolean BA5E8751B02DB2DA; // 0x10

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEA8CA38B391F981_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEA8CA38B391F981_F50FA0F78711FA2F_OFFSET))(this);
	}
};
