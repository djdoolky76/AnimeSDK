#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

namespace Unity::Collections
{
	inline static constexpr unsigned int AllocatorManager_Array2048_1_TypeDefinitionIndex = 59521;

	template <typename T>
	struct alignas(8) AllocatorManager_Array2048_1
	{
		::System::Object* f0; // 0x0
		::System::Object* f1; // 0x0
		::System::Object* f2; // 0x0
		::System::Object* f3; // 0x0
		::System::Object* f4; // 0x0
		::System::Object* f5; // 0x0
		::System::Object* f6; // 0x0
		::System::Object* f7; // 0x0
	};
}
