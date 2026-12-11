#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/JsonConverter.h"

namespace Newtonsoft::Json { class JsonReader; }
namespace Newtonsoft::Json { class JsonSerializer; }
namespace Newtonsoft::Json { class JsonWriter; }
namespace System { class Object; }
namespace System { class Type; }
namespace System::Data { class DataTable; }

#define NEWTONSOFT_JSON_CONVERTERS_DATATABLECONVERTER_CANCONVERT_OFFSET UNITYSDK_OFFSET(0x14418BD0)
#define NEWTONSOFT_JSON_CONVERTERS_DATATABLECONVERTER_CREATEROW_OFFSET UNITYSDK_OFFSET(0x14417BC0)
#define NEWTONSOFT_JSON_CONVERTERS_DATATABLECONVERTER_GETCOLUMNDATATYPE_OFFSET UNITYSDK_OFFSET(0x14418290)
#define NEWTONSOFT_JSON_CONVERTERS_DATATABLECONVERTER_READJSON_OFFSET UNITYSDK_OFFSET(0x144178D0)
#define NEWTONSOFT_JSON_CONVERTERS_DATATABLECONVERTER_WRITEJSON_OFFSET UNITYSDK_OFFSET(0x14418420)
#define NEWTONSOFT_JSON_CONVERTERS_DATATABLECONVERTER__CTOR_OFFSET UNITYSDK_OFFSET(0x143F4EE0)

namespace Newtonsoft::Json::Converters
{
	inline static constexpr unsigned int DataTableConverter_TypeDefinitionIndex = 55434;

	class DataTableConverter : public ::Newtonsoft::Json::JsonConverter
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_DATATABLECONVERTER__CTOR_OFFSET))(this);
		}

		::System::Object* ReadJson(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::Type* EB78034AE57B0C88, ::System::Object* A5394212C9FF18F2, ::Newtonsoft::Json::JsonSerializer* EC51B32D2808D557)
		{
			return ((::System::Object*(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::System::Type*, ::System::Object*, ::Newtonsoft::Json::JsonSerializer*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_DATATABLECONVERTER_READJSON_OFFSET))(this, E7463CBF5EA2F720, EB78034AE57B0C88, A5394212C9FF18F2, EC51B32D2808D557);
		}

		static ::System::Void CreateRow(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::Data::DataTable* BD42F009B59E4028, ::Newtonsoft::Json::JsonSerializer* EC51B32D2808D557)
		{
			return ((::System::Void(*)(::Newtonsoft::Json::JsonReader*, ::System::Data::DataTable*, ::Newtonsoft::Json::JsonSerializer*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_DATATABLECONVERTER_CREATEROW_OFFSET))(E7463CBF5EA2F720, BD42F009B59E4028, EC51B32D2808D557);
		}

		::System::Void WriteJson(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::System::Object* E195662459BB85EA, ::Newtonsoft::Json::JsonSerializer* EC51B32D2808D557)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::System::Object*, ::Newtonsoft::Json::JsonSerializer*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_DATATABLECONVERTER_WRITEJSON_OFFSET))(this, B206610914361C19, E195662459BB85EA, EC51B32D2808D557);
		}

		::System::Boolean CanConvert(::System::Type* A305C6D1845B2700)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_DATATABLECONVERTER_CANCONVERT_OFFSET))(this, A305C6D1845B2700);
		}

		static ::System::Type* GetColumnDataType(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720)
		{
			return ((::System::Type*(*)(::Newtonsoft::Json::JsonReader*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_DATATABLECONVERTER_GETCOLUMNDATATYPE_OFFSET))(E7463CBF5EA2F720);
		}
	};
}
