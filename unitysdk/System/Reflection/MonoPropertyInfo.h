#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/PropertyAttributes.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Reflection { class MethodInfo; }

namespace System::Reflection
{
	inline static constexpr unsigned int MonoPropertyInfo_TypeDefinitionIndex = 41903;

	struct alignas(8) MonoPropertyInfo
	{
		::System::Type* parent; // 0x10
		::System::Type* declaring_type; // 0x18
		::System::String* name; // 0x20
		::System::Reflection::MethodInfo* get_method; // 0x28
		::System::Reflection::MethodInfo* set_method; // 0x30
		::System::Reflection::PropertyAttributes attrs; // 0x38
	};
}
