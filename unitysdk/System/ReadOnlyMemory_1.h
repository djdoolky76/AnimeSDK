#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

namespace System
{
	inline static constexpr unsigned int ReadOnlyMemory_1_TypeDefinitionIndex = 42922;

	template <typename T>
	struct alignas(8) ReadOnlyMemory_1
	{
		::System::Object* _object; // 0x0
		::System::Int32 _index; // 0x0
		::System::Int32 _length; // 0x0
	};
}
