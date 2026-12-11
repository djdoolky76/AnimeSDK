#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Xml { class XmlWriter; }

#define AMAZON_S3_MODEL_TAG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xD743610)
#define AMAZON_S3_MODEL_TAG_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xD743630)
#define AMAZON_S3_MODEL_TAG_ISSETKEY_OFFSET UNITYSDK_OFFSET(0xD7435F0)
#define AMAZON_S3_MODEL_TAG_ISSETVALUE_OFFSET UNITYSDK_OFFSET(0xD743600)
#define AMAZON_S3_MODEL_TAG_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD7194B0)
#define AMAZON_S3_MODEL_TAG_SET_KEY_OFFSET UNITYSDK_OFFSET(0xD743620)
#define AMAZON_S3_MODEL_TAG_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xD743640)
#define AMAZON_S3_MODEL_TAG__CTOR_OFFSET UNITYSDK_OFFSET(0xD72CBA0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int Tag_TypeDefinitionIndex = 53471;

	class Tag : public ::System::Object
	{
	public:
		::System::String* key; // 0x10
		::System::String* value; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TAG__CTOR_OFFSET))(this);
		}

		::System::Void Marshall(::System::String* B397E558C3C05361, ::System::Xml::XmlWriter* FF06656B541952F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TAG_MARSHALL_OFFSET))(this, B397E558C3C05361, FF06656B541952F7);
		}

		::System::Boolean IsSetKey()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TAG_ISSETKEY_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TAG_GET_KEY_OFFSET))(this);
		}

		::System::Boolean IsSetValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TAG_ISSETVALUE_OFFSET))(this);
		}

		::System::Void set_Key(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TAG_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Value()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TAG_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_Value(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TAG_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
