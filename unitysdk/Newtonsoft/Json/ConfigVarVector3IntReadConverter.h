#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/JsonConverter.h"

namespace Newtonsoft::Json { class JsonReader; }
namespace Newtonsoft::Json { class JsonSerializer; }
namespace Newtonsoft::Json { class JsonWriter; }
namespace System { class Object; }
namespace System { class Type; }

#define NEWTONSOFT_JSON_CONFIGVARVECTOR3INTREADCONVERTER_CANCONVERT_OFFSET UNITYSDK_OFFSET(0xBB463E0)
#define NEWTONSOFT_JSON_CONFIGVARVECTOR3INTREADCONVERTER_READJSON_OFFSET UNITYSDK_OFFSET(0xBB464B0)
#define NEWTONSOFT_JSON_CONFIGVARVECTOR3INTREADCONVERTER_WRITEJSON_OFFSET UNITYSDK_OFFSET(0xBB46300)
#define NEWTONSOFT_JSON_CONFIGVARVECTOR3INTREADCONVERTER__CTOR_OFFSET UNITYSDK_OFFSET(0xBB2C5D0)

namespace Newtonsoft::Json
{
	inline static constexpr unsigned int ConfigVarVector3IntReadConverter_TypeDefinitionIndex = 10000;

	class ConfigVarVector3IntReadConverter : public ::Newtonsoft::Json::JsonConverter
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONFIGVARVECTOR3INTREADCONVERTER__CTOR_OFFSET))(this);
		}

		::System::Void WriteJson(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::System::Object* E195662459BB85EA, ::Newtonsoft::Json::JsonSerializer* EC51B32D2808D557)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::System::Object*, ::Newtonsoft::Json::JsonSerializer*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONFIGVARVECTOR3INTREADCONVERTER_WRITEJSON_OFFSET))(this, B206610914361C19, E195662459BB85EA, EC51B32D2808D557);
		}

		::System::Boolean CanConvert(::System::Type* EB78034AE57B0C88)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONFIGVARVECTOR3INTREADCONVERTER_CANCONVERT_OFFSET))(this, EB78034AE57B0C88);
		}

		::System::Object* ReadJson(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::Type* EB78034AE57B0C88, ::System::Object* A5394212C9FF18F2, ::Newtonsoft::Json::JsonSerializer* EC51B32D2808D557)
		{
			return ((::System::Object*(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::System::Type*, ::System::Object*, ::Newtonsoft::Json::JsonSerializer*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONFIGVARVECTOR3INTREADCONVERTER_READJSON_OFFSET))(this, E7463CBF5EA2F720, EB78034AE57B0C88, A5394212C9FF18F2, EC51B32D2808D557);
		}
	};
}
