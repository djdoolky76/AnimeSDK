#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/EventAttributes.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Reflection { class MethodInfo; }

namespace System::Reflection
{
	inline static constexpr unsigned int MonoEventInfo_TypeDefinitionIndex = 42751;

	struct alignas(8) MonoEventInfo
	{
		::System::Type* declaring_type; // 0x10
		::System::Type* reflected_type; // 0x18
		::System::String* name; // 0x20
		::System::Reflection::MethodInfo* add_method; // 0x28
		::System::Reflection::MethodInfo* remove_method; // 0x30
		::System::Reflection::MethodInfo* raise_method; // 0x38
		::System::Reflection::EventAttributes attrs; // 0x40
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::Reflection::MethodInfo*>* other_methods; // 0x48
	};
}
