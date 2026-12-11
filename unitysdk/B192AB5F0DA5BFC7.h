#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define B192AB5F0DA5BFC7_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xC056280)
#define B192AB5F0DA5BFC7_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xC056210)

inline static constexpr unsigned int B192AB5F0DA5BFC7_TypeDefinitionIndex = 11344;

struct alignas(8) B192AB5F0DA5BFC7
{
	::Il2CppArray<::System::Single>* A9B543FB0CE9D405; // 0x10

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B192AB5F0DA5BFC7_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B192AB5F0DA5BFC7_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
