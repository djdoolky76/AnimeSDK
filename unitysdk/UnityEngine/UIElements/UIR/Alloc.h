#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int Alloc_TypeDefinitionIndex = 48651;

	struct alignas(8) Alloc
	{
		::System::UInt32 start; // 0x10
		::System::UInt32 size; // 0x14
		::System::Object* handle; // 0x18
		::System::Boolean shortLived; // 0x20
	};
}
