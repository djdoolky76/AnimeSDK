#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }

#define A33D8CA0DA0B2648_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xC5A4DD0)
#define A33D8CA0DA0B2648_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xC5A4EF0)

inline static constexpr unsigned int A33D8CA0DA0B2648_TypeDefinitionIndex = 13292;

struct alignas(4) A33D8CA0DA0B2648
{
	::UnityEngine::Vector2 A9B543FB0CE9D405; // 0x10

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A33D8CA0DA0B2648_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A33D8CA0DA0B2648_F50FA0F78711FA2F_OFFSET))(this);
	}
};
