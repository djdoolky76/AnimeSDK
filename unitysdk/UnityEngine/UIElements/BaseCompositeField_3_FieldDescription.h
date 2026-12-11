#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BaseCompositeField_3_FieldDescription_TypeDefinitionIndex = 49257;

	template <typename T1, typename T2, typename T3>
	struct alignas(8) BaseCompositeField_3_FieldDescription
	{
		::System::String* name; // 0x0
		::System::String* ussName; // 0x0
		::System::Func_2<T1, T2>* read; // 0x0
		::System::Object* write; // 0x0
	};
}
