#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

namespace Unity::Collections
{
	inline static constexpr unsigned int NativeHashMap_2_Enumerator_TypeDefinitionIndex = 59451;

	template <typename T1, typename T2>
	struct alignas(8) NativeHashMap_2_Enumerator
	{
		::System::Object* m_Enumerator; // 0x0
	};
}
