#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class CSVOutput; }
namespace Amazon::S3::Model { class JSONOutput; }
namespace System { class String; }
namespace System::Xml { class XmlWriter; }

#define AMAZON_S3_MODEL_OUTPUTSERIALIZATION_GET_CSV_OFFSET UNITYSDK_OFFSET(0xD71E9A0)
#define AMAZON_S3_MODEL_OUTPUTSERIALIZATION_GET_JSON_OFFSET UNITYSDK_OFFSET(0xD71E9B0)
#define AMAZON_S3_MODEL_OUTPUTSERIALIZATION_ISSETCSV_OFFSET UNITYSDK_OFFSET(0xD71E960)
#define AMAZON_S3_MODEL_OUTPUTSERIALIZATION_ISSETJSON_OFFSET UNITYSDK_OFFSET(0xD71E990)
#define AMAZON_S3_MODEL_OUTPUTSERIALIZATION_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD71E9C0)
#define AMAZON_S3_MODEL_OUTPUTSERIALIZATION_SET_CSV_OFFSET UNITYSDK_OFFSET(0xD71E950)
#define AMAZON_S3_MODEL_OUTPUTSERIALIZATION_SET_JSON_OFFSET UNITYSDK_OFFSET(0xD71E970)
#define AMAZON_S3_MODEL_OUTPUTSERIALIZATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD71E980)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int OutputSerialization_TypeDefinitionIndex = 53398;

	class OutputSerialization : public ::System::Object
	{
	public:
		::Amazon::S3::Model::JSONOutput* _JSON_k__BackingField; // 0x10
		::Amazon::S3::Model::CSVOutput* _CSV_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OUTPUTSERIALIZATION__CTOR_OFFSET))(this);
		}

		::System::Void set_CSV(::Amazon::S3::Model::CSVOutput* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::CSVOutput*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OUTPUTSERIALIZATION_SET_CSV_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetCSV()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OUTPUTSERIALIZATION_ISSETCSV_OFFSET))(this);
		}

		::System::Void set_JSON(::Amazon::S3::Model::JSONOutput* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::JSONOutput*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OUTPUTSERIALIZATION_SET_JSON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetJSON()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OUTPUTSERIALIZATION_ISSETJSON_OFFSET))(this);
		}

		::Amazon::S3::Model::CSVOutput* get_CSV()
		{
			return ((::Amazon::S3::Model::CSVOutput*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OUTPUTSERIALIZATION_GET_CSV_OFFSET))(this);
		}

		::Amazon::S3::Model::JSONOutput* get_JSON()
		{
			return ((::Amazon::S3::Model::JSONOutput*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OUTPUTSERIALIZATION_GET_JSON_OFFSET))(this);
		}

		::System::Void Marshall(::System::String* B2CD6F0768FA5797, ::System::Xml::XmlWriter* FF06656B541952F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OUTPUTSERIALIZATION_MARSHALL_OFFSET))(this, B2CD6F0768FA5797, FF06656B541952F7);
		}
	};
}
