#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define F64314AAAE1383BE_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xAC7BF50)
#define F64314AAAE1383BE_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xAC7C060)

inline static constexpr unsigned int F64314AAAE1383BE_TypeDefinitionIndex = 4740;

struct alignas(4) F64314AAAE1383BE
{
	::System::Boolean BA5E8751B02DB2DA; // 0x10

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F64314AAAE1383BE_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F64314AAAE1383BE_F50FA0F78711FA2F_OFFSET))(this);
	}
};
