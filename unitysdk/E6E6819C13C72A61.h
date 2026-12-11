#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define E6E6819C13C72A61_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0x9E48B10)
#define E6E6819C13C72A61_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0x9E48A90)

inline static constexpr unsigned int E6E6819C13C72A61_TypeDefinitionIndex = 23154;

struct alignas(4) E6E6819C13C72A61
{
	::UnityEngine::Vector2 F73786386F0C7437; // 0x10
	::UnityEngine::Vector3 E977195D617A64CB; // 0x18
	::System::Single A84DA22D9AF569ED; // 0x24
	::System::Single F00C0F3831C85B3E; // 0x28

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E6E6819C13C72A61_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E6E6819C13C72A61_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
