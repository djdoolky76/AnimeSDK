#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

namespace HYGProtoTool
{
	inline static constexpr unsigned int ProtoDict_2_ValueEnumerator_TypeDefinitionIndex = 39095;

	template <typename T1, typename T2>
	struct alignas(8) ProtoDict_2_ValueEnumerator
	{
		::System::Object* _inner; // 0x0
		T1 _current; // 0x0
	};
}
