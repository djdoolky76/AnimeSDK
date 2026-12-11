#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

namespace System::Collections::Immutable
{
	inline static constexpr unsigned int ImmutableHashSet_1_Enumerator_TypeDefinitionIndex = 59258;

	template <typename T>
	struct alignas(8) ImmutableHashSet_1_Enumerator
	{
		::System::Object* _builder; // 0x0
		::System::Object* _mapEnumerator; // 0x0
		::System::Object* _bucketEnumerator; // 0x0
		::System::Int32 _enumeratingBuilderVersion; // 0x0
	};
}
