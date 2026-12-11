#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define PROTOBUF_PROTOENUMATTRIBUTE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6A3A4B0)
#define PROTOBUF_PROTOENUMATTRIBUTE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x6A3A4C0)
#define PROTOBUF_PROTOENUMATTRIBUTE_HASVALUE_OFFSET UNITYSDK_OFFSET(0x6A3A410)
#define PROTOBUF_PROTOENUMATTRIBUTE_SET_NAME_OFFSET UNITYSDK_OFFSET(0x6A3A4E0)
#define PROTOBUF_PROTOENUMATTRIBUTE_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x6A3A4D0)
#define PROTOBUF_PROTOENUMATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x6A3A400)

namespace ProtoBuf
{
	inline static constexpr unsigned int ProtoEnumAttribute_TypeDefinitionIndex = 32941;

	class ProtoEnumAttribute : public ::System::Attribute
	{
	public:
		::System::String* _Name_k__BackingField; // 0x10
		::System::Int32 enumValue; // 0x18
		::System::Boolean hasValue; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOENUMATTRIBUTE__CTOR_OFFSET))(this);
		}

		::System::Boolean HasValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOENUMATTRIBUTE_HASVALUE_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOENUMATTRIBUTE_GET_NAME_OFFSET))(this);
		}

		::System::Int32 get_Value()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOENUMATTRIBUTE_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_Value(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOENUMATTRIBUTE_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOENUMATTRIBUTE_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
