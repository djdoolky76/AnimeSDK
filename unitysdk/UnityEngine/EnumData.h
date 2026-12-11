#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Enum; }
namespace System { class String; }
namespace System { class Type; }

namespace UnityEngine
{
	inline static constexpr unsigned int EnumData_TypeDefinitionIndex = 51945;

	struct alignas(8) EnumData
	{
		::Il2CppArray<::System::Enum*>* values; // 0x10
		::Il2CppArray<::System::Int32>* flagValues; // 0x18
		::Il2CppArray<::System::String*>* displayNames; // 0x20
		::Il2CppArray<::System::String*>* names; // 0x28
		::Il2CppArray<::System::String*>* tooltip; // 0x30
		::System::Boolean flags; // 0x38
		::System::Byte _padding0[0x7];
		::System::Type* underlyingType; // 0x40
		::System::Boolean unsigned_; // 0x48
		::System::Boolean serializable; // 0x49
	};
}
