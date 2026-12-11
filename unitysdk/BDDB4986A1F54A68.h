#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define BDDB4986A1F54A68_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xA613300)
#define BDDB4986A1F54A68_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xA613290)

inline static constexpr unsigned int BDDB4986A1F54A68_TypeDefinitionIndex = 2792;

struct alignas(4) BDDB4986A1F54A68
{
	::System::Single E9459105E30B6953; // 0x10
	::System::Single E40D1063D64721ED; // 0x14

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDDB4986A1F54A68_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDDB4986A1F54A68_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
