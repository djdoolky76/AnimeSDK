#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class S3Location; }
namespace System { class String; }
namespace System::Xml { class XmlWriter; }

#define AMAZON_S3_MODEL_OUTPUTLOCATION_GET_S3_OFFSET UNITYSDK_OFFSET(0xD6E7370)
#define AMAZON_S3_MODEL_OUTPUTLOCATION_ISSETS3_OFFSET UNITYSDK_OFFSET(0xD6E72C0)
#define AMAZON_S3_MODEL_OUTPUTLOCATION_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD6E72D0)
#define AMAZON_S3_MODEL_OUTPUTLOCATION_SET_S3_OFFSET UNITYSDK_OFFSET(0xD6E7390)
#define AMAZON_S3_MODEL_OUTPUTLOCATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD6E7380)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int OutputLocation_TypeDefinitionIndex = 53300;

	class OutputLocation : public ::System::Object
	{
	public:
		::Amazon::S3::Model::S3Location* _S3_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OUTPUTLOCATION__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetS3()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OUTPUTLOCATION_ISSETS3_OFFSET))(this);
		}

		::System::Void Marshall(::System::String* B2CD6F0768FA5797, ::System::Xml::XmlWriter* FF06656B541952F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OUTPUTLOCATION_MARSHALL_OFFSET))(this, B2CD6F0768FA5797, FF06656B541952F7);
		}

		::Amazon::S3::Model::S3Location* get_S3()
		{
			return ((::Amazon::S3::Model::S3Location*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OUTPUTLOCATION_GET_S3_OFFSET))(this);
		}

		::System::Void set_S3(::Amazon::S3::Model::S3Location* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::S3Location*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OUTPUTLOCATION_SET_S3_OFFSET))(this, E195662459BB85EA);
		}
	};
}
