#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define E5FB5928E8F2E9F6_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xCF39AA0)
#define E5FB5928E8F2E9F6_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xCF39BC0)

inline static constexpr unsigned int E5FB5928E8F2E9F6_TypeDefinitionIndex = 16873;

struct alignas(4) E5FB5928E8F2E9F6
{
	::UnityEngine::Vector3 E9B0D312D0999C8E; // 0x10

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E5FB5928E8F2E9F6_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E5FB5928E8F2E9F6_F50FA0F78711FA2F_OFFSET))(this);
	}
};
