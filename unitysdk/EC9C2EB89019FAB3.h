#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }

#define EC9C2EB89019FAB3_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xA90BE80)
#define EC9C2EB89019FAB3_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xA90BFA0)

inline static constexpr unsigned int EC9C2EB89019FAB3_TypeDefinitionIndex = 3583;

struct alignas(4) EC9C2EB89019FAB3
{
	::UnityEngine::Vector2 ED98CF975E7FF3B0; // 0x10

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EC9C2EB89019FAB3_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EC9C2EB89019FAB3_F50FA0F78711FA2F_OFFSET))(this);
	}
};
