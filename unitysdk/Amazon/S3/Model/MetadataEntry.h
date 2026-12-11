#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Xml { class XmlWriter; }

#define AMAZON_S3_MODEL_METADATAENTRY_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD6D1DE0)
#define AMAZON_S3_MODEL_METADATAENTRY_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xD6D1DD0)
#define AMAZON_S3_MODEL_METADATAENTRY_ISSETNAME_OFFSET UNITYSDK_OFFSET(0xD6D1C70)
#define AMAZON_S3_MODEL_METADATAENTRY_ISSETVALUE_OFFSET UNITYSDK_OFFSET(0xD6D1DA0)
#define AMAZON_S3_MODEL_METADATAENTRY_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD6D1C80)
#define AMAZON_S3_MODEL_METADATAENTRY_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD6D1DB0)
#define AMAZON_S3_MODEL_METADATAENTRY_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xD6D1C60)
#define AMAZON_S3_MODEL_METADATAENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xD6D1DC0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int MetadataEntry_TypeDefinitionIndex = 53236;

	class MetadataEntry : public ::System::Object
	{
	public:
		::System::String* _Value_k__BackingField; // 0x10
		::System::String* _Name_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METADATAENTRY__CTOR_OFFSET))(this);
		}

		::System::Void set_Value(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METADATAENTRY_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METADATAENTRY_ISSETNAME_OFFSET))(this);
		}

		::System::Void Marshall(::System::String* B397E558C3C05361, ::System::Xml::XmlWriter* FF06656B541952F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METADATAENTRY_MARSHALL_OFFSET))(this, B397E558C3C05361, FF06656B541952F7);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METADATAENTRY_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METADATAENTRY_ISSETVALUE_OFFSET))(this);
		}

		::System::String* get_Value()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METADATAENTRY_GET_VALUE_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METADATAENTRY_GET_NAME_OFFSET))(this);
		}
	};
}
