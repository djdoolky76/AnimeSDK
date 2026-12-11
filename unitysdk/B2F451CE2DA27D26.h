#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define B2F451CE2DA27D26_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xB07E900)
#define B2F451CE2DA27D26_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xB07E880)

inline static constexpr unsigned int B2F451CE2DA27D26_TypeDefinitionIndex = 6097;

struct alignas(4) B2F451CE2DA27D26
{
	::UnityEngine::Vector3 B9BB59DA72BBFECF; // 0x10
	::UnityEngine::Quaternion F52CE68889562FAC; // 0x1C
	::System::Int32 EB40DD54B9CC31AB; // 0x2C
	::System::Int32 FD5D69EF79A92FE7; // 0x30
	::System::Single A84DA22D9AF569ED; // 0x34

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B2F451CE2DA27D26_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B2F451CE2DA27D26_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
