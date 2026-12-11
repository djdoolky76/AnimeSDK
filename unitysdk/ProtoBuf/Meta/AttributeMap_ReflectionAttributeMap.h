#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/Meta/AttributeMap.h"

namespace System { class Attribute; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }

#define PROTOBUF_META_ATTRIBUTEMAP_REFLECTIONATTRIBUTEMAP_GET_ATTRIBUTETYPE_OFFSET UNITYSDK_OFFSET(0x7440080)
#define PROTOBUF_META_ATTRIBUTEMAP_REFLECTIONATTRIBUTEMAP_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x7440070)
#define PROTOBUF_META_ATTRIBUTEMAP_REFLECTIONATTRIBUTEMAP_TRYGET_OFFSET UNITYSDK_OFFSET(0x74400A0)
#define PROTOBUF_META_ATTRIBUTEMAP_REFLECTIONATTRIBUTEMAP__CTOR_OFFSET UNITYSDK_OFFSET(0x743FA50)

namespace ProtoBuf::Meta
{
	inline static constexpr unsigned int AttributeMap_ReflectionAttributeMap_TypeDefinitionIndex = 37443;

	class AttributeMap_ReflectionAttributeMap : public ::ProtoBuf::Meta::AttributeMap
	{
	public:
		::System::Attribute* attribute; // 0x10

		::System::Void _ctor(::System::Attribute* FD09AA06E7644632)
		{
			return ((::System::Void(*)(::PVOID, ::System::Attribute*))((::PBYTE)hIl2Cpp + PROTOBUF_META_ATTRIBUTEMAP_REFLECTIONATTRIBUTEMAP__CTOR_OFFSET))(this, FD09AA06E7644632);
		}

		::System::Object* get_Target()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_ATTRIBUTEMAP_REFLECTIONATTRIBUTEMAP_GET_TARGET_OFFSET))(this);
		}

		::System::Type* get_AttributeType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_ATTRIBUTEMAP_REFLECTIONATTRIBUTEMAP_GET_ATTRIBUTETYPE_OFFSET))(this);
		}

		::System::Boolean TryGet(::System::String* A4976DFCF4542F84, ::System::Boolean BC49C3440A594269, ::System::Object*& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Object*&))((::PBYTE)hIl2Cpp + PROTOBUF_META_ATTRIBUTEMAP_REFLECTIONATTRIBUTEMAP_TRYGET_OFFSET))(this, A4976DFCF4542F84, BC49C3440A594269, E195662459BB85EA);
		}
	};
}
