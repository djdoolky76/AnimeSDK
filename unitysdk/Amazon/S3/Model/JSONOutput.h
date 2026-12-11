#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Xml { class XmlWriter; }

#define AMAZON_S3_MODEL_JSONOUTPUT_GET_RECORDDELIMITER_OFFSET UNITYSDK_OFFSET(0xD78B990)
#define AMAZON_S3_MODEL_JSONOUTPUT_ISSETRECORDDELIMITER_OFFSET UNITYSDK_OFFSET(0xD78B970)
#define AMAZON_S3_MODEL_JSONOUTPUT_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD71EB20)
#define AMAZON_S3_MODEL_JSONOUTPUT_SET_RECORDDELIMITER_OFFSET UNITYSDK_OFFSET(0xD78B980)
#define AMAZON_S3_MODEL_JSONOUTPUT__CTOR_OFFSET UNITYSDK_OFFSET(0xD78B960)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int JSONOutput_TypeDefinitionIndex = 53690;

	class JSONOutput : public ::System::Object
	{
	public:
		::System::String* _RecordDelimiter_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_JSONOUTPUT__CTOR_OFFSET))(this);
		}

		::System::Void Marshall(::System::String* B397E558C3C05361, ::System::Xml::XmlWriter* FF06656B541952F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_JSONOUTPUT_MARSHALL_OFFSET))(this, B397E558C3C05361, FF06656B541952F7);
		}

		::System::Void set_RecordDelimiter(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_JSONOUTPUT_SET_RECORDDELIMITER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_RecordDelimiter()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_JSONOUTPUT_GET_RECORDDELIMITER_OFFSET))(this);
		}

		::System::Boolean IsSetRecordDelimiter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_JSONOUTPUT_ISSETRECORDDELIMITER_OFFSET))(this);
		}
	};
}
