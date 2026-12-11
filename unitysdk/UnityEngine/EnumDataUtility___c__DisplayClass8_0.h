#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Reflection { class FieldInfo; }

namespace UnityEngine
{
	inline static constexpr unsigned int EnumDataUtility___c__DisplayClass8_0_TypeDefinitionIndex = 52773;

	struct alignas(8) EnumDataUtility___c__DisplayClass8_0
	{
		::System::Func_2<::System::String*, ::System::String*>* nicifyName; // 0x10
		::System::Reflection::FieldInfo* field; // 0x18
	};
}
