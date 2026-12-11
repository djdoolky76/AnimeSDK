#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace Newtonsoft::Json::Serialization { class JsonProperty; }
namespace System { class String; }

#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CREATORPROPERTYCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x144267F0)

namespace Newtonsoft::Json::Serialization
{
	inline static constexpr unsigned int JsonSerializerInternalReader_CreatorPropertyContext_TypeDefinitionIndex = 55438;

	class JsonSerializerInternalReader_CreatorPropertyContext : public ::System::Object
	{
	public:
		::Newtonsoft::Json::Serialization::JsonProperty* Property; // 0x10
		::System::String* Name; // 0x18
		::Newtonsoft::Json::Serialization::JsonProperty* ConstructorProperty; // 0x20
		::System::Object* Value; // 0x28
		::System::Boolean Used; // 0x30
		::System::Byte _padding0[0x3];
		::System::Nullable_1<::System::Object*> Presence; // 0x34

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CREATORPROPERTYCONTEXT__CTOR_OFFSET))(this, E72BDBB74FF9E4A2);
		}
	};
}
