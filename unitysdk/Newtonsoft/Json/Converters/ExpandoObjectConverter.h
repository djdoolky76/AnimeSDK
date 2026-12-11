#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/JsonConverter.h"

namespace Newtonsoft::Json { class JsonReader; }
namespace Newtonsoft::Json { class JsonSerializer; }
namespace Newtonsoft::Json { class JsonWriter; }
namespace System { class Object; }
namespace System { class Type; }

#define NEWTONSOFT_JSON_CONVERTERS_EXPANDOOBJECTCONVERTER_CANCONVERT_OFFSET UNITYSDK_OFFSET(0x143E0EC0)
#define NEWTONSOFT_JSON_CONVERTERS_EXPANDOOBJECTCONVERTER_GET_CANWRITE_OFFSET UNITYSDK_OFFSET(0x143E10A0)
#define NEWTONSOFT_JSON_CONVERTERS_EXPANDOOBJECTCONVERTER_READJSON_OFFSET UNITYSDK_OFFSET(0x143E0B30)
#define NEWTONSOFT_JSON_CONVERTERS_EXPANDOOBJECTCONVERTER_READLIST_OFFSET UNITYSDK_OFFSET(0x143E0EE0)
#define NEWTONSOFT_JSON_CONVERTERS_EXPANDOOBJECTCONVERTER_READOBJECT_OFFSET UNITYSDK_OFFSET(0x143E0CC0)
#define NEWTONSOFT_JSON_CONVERTERS_EXPANDOOBJECTCONVERTER_READVALUE_OFFSET UNITYSDK_OFFSET(0x143E0B40)
#define NEWTONSOFT_JSON_CONVERTERS_EXPANDOOBJECTCONVERTER_WRITEJSON_OFFSET UNITYSDK_OFFSET(0x143E10B0)
#define NEWTONSOFT_JSON_CONVERTERS_EXPANDOOBJECTCONVERTER__CTOR_OFFSET UNITYSDK_OFFSET(0x143E10C0)

namespace Newtonsoft::Json::Converters
{
	inline static constexpr unsigned int ExpandoObjectConverter_TypeDefinitionIndex = 55337;

	class ExpandoObjectConverter : public ::Newtonsoft::Json::JsonConverter
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_EXPANDOOBJECTCONVERTER__CTOR_OFFSET))(this);
		}

		::System::Object* ReadJson(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::Type* EB78034AE57B0C88, ::System::Object* A5394212C9FF18F2, ::Newtonsoft::Json::JsonSerializer* EC51B32D2808D557)
		{
			return ((::System::Object*(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::System::Type*, ::System::Object*, ::Newtonsoft::Json::JsonSerializer*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_EXPANDOOBJECTCONVERTER_READJSON_OFFSET))(this, E7463CBF5EA2F720, EB78034AE57B0C88, A5394212C9FF18F2, EC51B32D2808D557);
		}

		::System::Object* ReadObject(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720)
		{
			return ((::System::Object*(*)(::PVOID, ::Newtonsoft::Json::JsonReader*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_EXPANDOOBJECTCONVERTER_READOBJECT_OFFSET))(this, E7463CBF5EA2F720);
		}

		::System::Boolean CanConvert(::System::Type* EB78034AE57B0C88)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_EXPANDOOBJECTCONVERTER_CANCONVERT_OFFSET))(this, EB78034AE57B0C88);
		}

		::System::Object* ReadValue(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720)
		{
			return ((::System::Object*(*)(::PVOID, ::Newtonsoft::Json::JsonReader*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_EXPANDOOBJECTCONVERTER_READVALUE_OFFSET))(this, E7463CBF5EA2F720);
		}

		::System::Object* ReadList(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720)
		{
			return ((::System::Object*(*)(::PVOID, ::Newtonsoft::Json::JsonReader*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_EXPANDOOBJECTCONVERTER_READLIST_OFFSET))(this, E7463CBF5EA2F720);
		}

		::System::Boolean get_CanWrite()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_EXPANDOOBJECTCONVERTER_GET_CANWRITE_OFFSET))(this);
		}

		::System::Void WriteJson(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::System::Object* E195662459BB85EA, ::Newtonsoft::Json::JsonSerializer* EC51B32D2808D557)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::System::Object*, ::Newtonsoft::Json::JsonSerializer*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_EXPANDOOBJECTCONVERTER_WRITEJSON_OFFSET))(this, B206610914361C19, E195662459BB85EA, EC51B32D2808D557);
		}
	};
}
