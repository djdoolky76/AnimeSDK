#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }

#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONENTRY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x141B3F10)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONENTRY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x141B3F20)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x141B3F00)

namespace System::Runtime::Serialization
{
	inline static constexpr unsigned int SerializationEntry_TypeDefinitionIndex = 42005;

	struct alignas(8) SerializationEntry
	{
		::System::String* _name; // 0x10
		::System::Object* _value; // 0x18
		::System::Type* _type; // 0x20

		::System::Void _ctor(::System::String* F30C24A5B163F401, ::System::Object* BB6E31A14165696D, ::System::Type* F58CEA64C57DCAE8)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONENTRY__CTOR_OFFSET))(this, F30C24A5B163F401, BB6E31A14165696D, F58CEA64C57DCAE8);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONENTRY_GET_NAME_OFFSET))(this);
		}

		::System::Object* get_Value()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONENTRY_GET_VALUE_OFFSET))(this);
		}
	};
}
