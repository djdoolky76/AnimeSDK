#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

namespace HYGProtoTool
{
	inline static constexpr unsigned int ProtoDict_2_Enumerator_TypeDefinitionIndex = 39093;

	template <typename T1, typename T2>
	struct alignas(8) ProtoDict_2_Enumerator
	{
		::System::Object* _inner; // 0x0
		::System::Collections::Generic::KeyValuePair_2<T1, T2> _current; // 0x0
	};
}
