#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class JsonType; }
namespace System { class String; }
namespace System::Xml { class XmlWriter; }

#define AMAZON_S3_MODEL_JSONINPUT_GET_JSONTYPE_OFFSET UNITYSDK_OFFSET(0xD6DD2B0)
#define AMAZON_S3_MODEL_JSONINPUT_ISSETTYPE_OFFSET UNITYSDK_OFFSET(0xD6DD200)
#define AMAZON_S3_MODEL_JSONINPUT_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD6AD890)
#define AMAZON_S3_MODEL_JSONINPUT_SET_JSONTYPE_OFFSET UNITYSDK_OFFSET(0xD6DD1F0)
#define AMAZON_S3_MODEL_JSONINPUT__CTOR_OFFSET UNITYSDK_OFFSET(0xD6DD2C0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int JSONInput_TypeDefinitionIndex = 53264;

	class JSONInput : public ::System::Object
	{
	public:
		::Amazon::S3::JsonType* _JsonType_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_JSONINPUT__CTOR_OFFSET))(this);
		}

		::System::Void set_JsonType(::Amazon::S3::JsonType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::JsonType*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_JSONINPUT_SET_JSONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Marshall(::System::String* B397E558C3C05361, ::System::Xml::XmlWriter* FF06656B541952F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_JSONINPUT_MARSHALL_OFFSET))(this, B397E558C3C05361, FF06656B541952F7);
		}

		::Amazon::S3::JsonType* get_JsonType()
		{
			return ((::Amazon::S3::JsonType*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_JSONINPUT_GET_JSONTYPE_OFFSET))(this);
		}

		::System::Boolean IsSetType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_JSONINPUT_ISSETTYPE_OFFSET))(this);
		}
	};
}
