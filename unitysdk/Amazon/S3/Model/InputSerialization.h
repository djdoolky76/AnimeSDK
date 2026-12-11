#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class CompressionType; }
namespace Amazon::S3::Model { class CSVInput; }
namespace Amazon::S3::Model { class JSONInput; }
namespace Amazon::S3::Model { class ParquetInput; }
namespace System { class String; }
namespace System::Xml { class XmlWriter; }

#define AMAZON_S3_MODEL_INPUTSERIALIZATION_GET_COMPRESSIONTYPE_OFFSET UNITYSDK_OFFSET(0xD6AD740)
#define AMAZON_S3_MODEL_INPUTSERIALIZATION_GET_CSV_OFFSET UNITYSDK_OFFSET(0xD6ADA80)
#define AMAZON_S3_MODEL_INPUTSERIALIZATION_GET_JSON_OFFSET UNITYSDK_OFFSET(0xD6AD7C0)
#define AMAZON_S3_MODEL_INPUTSERIALIZATION_GET_PARQUET_OFFSET UNITYSDK_OFFSET(0xD6ADA90)
#define AMAZON_S3_MODEL_INPUTSERIALIZATION_ISSETCOMPRESSIONTYPE_OFFSET UNITYSDK_OFFSET(0xD6AD7D0)
#define AMAZON_S3_MODEL_INPUTSERIALIZATION_ISSETCSV_OFFSET UNITYSDK_OFFSET(0xD6AD720)
#define AMAZON_S3_MODEL_INPUTSERIALIZATION_ISSETJSON_OFFSET UNITYSDK_OFFSET(0xD6AD880)
#define AMAZON_S3_MODEL_INPUTSERIALIZATION_ISSETPARQUET_OFFSET UNITYSDK_OFFSET(0xD6ADA20)
#define AMAZON_S3_MODEL_INPUTSERIALIZATION_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD6A62F0)
#define AMAZON_S3_MODEL_INPUTSERIALIZATION_SET_COMPRESSIONTYPE_OFFSET UNITYSDK_OFFSET(0xD6AD7B0)
#define AMAZON_S3_MODEL_INPUTSERIALIZATION_SET_CSV_OFFSET UNITYSDK_OFFSET(0xD6AD730)
#define AMAZON_S3_MODEL_INPUTSERIALIZATION_SET_JSON_OFFSET UNITYSDK_OFFSET(0xD6AD700)
#define AMAZON_S3_MODEL_INPUTSERIALIZATION_SET_PARQUET_OFFSET UNITYSDK_OFFSET(0xD6AD710)
#define AMAZON_S3_MODEL_INPUTSERIALIZATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD6AD750)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int InputSerialization_TypeDefinitionIndex = 53060;

	class InputSerialization : public ::System::Object
	{
	public:
		::Amazon::S3::CompressionType* _CompressionType_k__BackingField; // 0x10
		::Amazon::S3::Model::CSVInput* _CSV_k__BackingField; // 0x18
		::Amazon::S3::Model::JSONInput* _JSON_k__BackingField; // 0x20
		::Amazon::S3::Model::ParquetInput* _Parquet_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INPUTSERIALIZATION__CTOR_OFFSET))(this);
		}

		::System::Void set_JSON(::Amazon::S3::Model::JSONInput* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::JSONInput*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INPUTSERIALIZATION_SET_JSON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Parquet(::Amazon::S3::Model::ParquetInput* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::ParquetInput*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INPUTSERIALIZATION_SET_PARQUET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetCSV()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INPUTSERIALIZATION_ISSETCSV_OFFSET))(this);
		}

		::System::Void set_CSV(::Amazon::S3::Model::CSVInput* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::CSVInput*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INPUTSERIALIZATION_SET_CSV_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::CompressionType* get_CompressionType()
		{
			return ((::Amazon::S3::CompressionType*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INPUTSERIALIZATION_GET_COMPRESSIONTYPE_OFFSET))(this);
		}

		::System::Void set_CompressionType(::Amazon::S3::CompressionType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::CompressionType*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INPUTSERIALIZATION_SET_COMPRESSIONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::JSONInput* get_JSON()
		{
			return ((::Amazon::S3::Model::JSONInput*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INPUTSERIALIZATION_GET_JSON_OFFSET))(this);
		}

		::System::Void Marshall(::System::String* B397E558C3C05361, ::System::Xml::XmlWriter* FF06656B541952F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INPUTSERIALIZATION_MARSHALL_OFFSET))(this, B397E558C3C05361, FF06656B541952F7);
		}

		::Amazon::S3::Model::CSVInput* get_CSV()
		{
			return ((::Amazon::S3::Model::CSVInput*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INPUTSERIALIZATION_GET_CSV_OFFSET))(this);
		}

		::System::Boolean IsSetJSON()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INPUTSERIALIZATION_ISSETJSON_OFFSET))(this);
		}

		::System::Boolean IsSetParquet()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INPUTSERIALIZATION_ISSETPARQUET_OFFSET))(this);
		}

		::System::Boolean IsSetCompressionType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INPUTSERIALIZATION_ISSETCOMPRESSIONTYPE_OFFSET))(this);
		}

		::Amazon::S3::Model::ParquetInput* get_Parquet()
		{
			return ((::Amazon::S3::Model::ParquetInput*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INPUTSERIALIZATION_GET_PARQUET_OFFSET))(this);
		}
	};
}
