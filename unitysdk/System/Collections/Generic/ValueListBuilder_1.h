#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Span_1.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic
{
	inline static constexpr unsigned int ValueListBuilder_1_TypeDefinitionIndex = 43382;

	template <typename T>
	struct alignas(8) ValueListBuilder_1
	{
		::System::Span_1<T> _span; // 0x0
		::Il2CppArray<T>* _arrayFromPool; // 0x0
		::System::Int32 _pos; // 0x0
	};
}
