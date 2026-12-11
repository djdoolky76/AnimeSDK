#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/JsonConverter.h"

namespace Newtonsoft::Json { class JsonReader; }
namespace Newtonsoft::Json { class JsonSerializer; }
namespace Newtonsoft::Json { class JsonWriter; }
namespace System { class Object; }
namespace System { class Type; }

#define NEWTONSOFT_JSON_CONFIGVARINT64READCONVERTER_CANCONVERT_OFFSET UNITYSDK_OFFSET(0xD232880)
#define NEWTONSOFT_JSON_CONFIGVARINT64READCONVERTER_READJSON_OFFSET UNITYSDK_OFFSET(0xD232390)
#define NEWTONSOFT_JSON_CONFIGVARINT64READCONVERTER_WRITEJSON_OFFSET UNITYSDK_OFFSET(0xD232790)
#define NEWTONSOFT_JSON_CONFIGVARINT64READCONVERTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD232870)

namespace Newtonsoft::Json
{
	inline static constexpr unsigned int ConfigVarInt64ReadConverter_TypeDefinitionIndex = 17709;

	class ConfigVarInt64ReadConverter : public ::Newtonsoft::Json::JsonConverter
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONFIGVARINT64READCONVERTER__CTOR_OFFSET))(this);
		}

		::System::Object* ReadJson(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::Type* EB78034AE57B0C88, ::System::Object* A5394212C9FF18F2, ::Newtonsoft::Json::JsonSerializer* EC51B32D2808D557)
		{
			return ((::System::Object*(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::System::Type*, ::System::Object*, ::Newtonsoft::Json::JsonSerializer*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONFIGVARINT64READCONVERTER_READJSON_OFFSET))(this, E7463CBF5EA2F720, EB78034AE57B0C88, A5394212C9FF18F2, EC51B32D2808D557);
		}

		::System::Void WriteJson(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::System::Object* E195662459BB85EA, ::Newtonsoft::Json::JsonSerializer* EC51B32D2808D557)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::System::Object*, ::Newtonsoft::Json::JsonSerializer*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONFIGVARINT64READCONVERTER_WRITEJSON_OFFSET))(this, B206610914361C19, E195662459BB85EA, EC51B32D2808D557);
		}

		::System::Boolean CanConvert(::System::Type* EB78034AE57B0C88)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONFIGVARINT64READCONVERTER_CANCONVERT_OFFSET))(this, EB78034AE57B0C88);
		}
	};
}
