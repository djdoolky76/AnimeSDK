#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/JsonConverter.h"

namespace Newtonsoft::Json { class JsonReader; }
namespace Newtonsoft::Json { class JsonSerializer; }
namespace Newtonsoft::Json { class JsonWriter; }
namespace Newtonsoft::Json::Utilities { class ReflectionObject; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }

#define NEWTONSOFT_JSON_CONVERTERS_ENTITYKEYMEMBERCONVERTER_CANCONVERT_OFFSET UNITYSDK_OFFSET(0x1446BD40)
#define NEWTONSOFT_JSON_CONVERTERS_ENTITYKEYMEMBERCONVERTER_ENSUREREFLECTIONOBJECT_OFFSET UNITYSDK_OFFSET(0x1446BE70)
#define NEWTONSOFT_JSON_CONVERTERS_ENTITYKEYMEMBERCONVERTER_READANDASSERTPROPERTY_OFFSET UNITYSDK_OFFSET(0x1446BBE0)
#define NEWTONSOFT_JSON_CONVERTERS_ENTITYKEYMEMBERCONVERTER_READJSON_OFFSET UNITYSDK_OFFSET(0x1446C380)
#define NEWTONSOFT_JSON_CONVERTERS_ENTITYKEYMEMBERCONVERTER_WRITEJSON_OFFSET UNITYSDK_OFFSET(0x1446BF00)
#define NEWTONSOFT_JSON_CONVERTERS_ENTITYKEYMEMBERCONVERTER__CTOR_OFFSET UNITYSDK_OFFSET(0x143F4EC0)

namespace Newtonsoft::Json::Converters
{
	inline static constexpr unsigned int EntityKeyMemberConverter_TypeDefinitionIndex = 55498;

	class EntityKeyMemberConverter : public ::Newtonsoft::Json::JsonConverter
	{
	public:
		static ::Newtonsoft::Json::Utilities::ReflectionObject** StaticGet__reflectionObject()
		{
			return (::Newtonsoft::Json::Utilities::ReflectionObject**)Il2CppClass::FromTypeDefinitionIndex(EntityKeyMemberConverter_TypeDefinitionIndex)->GetStaticField(0x24AB8, 2);
		}
		// static const ::System::String* EntityKeyMemberFullTypeName; // 0x0
		// static const ::System::String* KeyPropertyName; // 0x0
		// static const ::System::String* TypePropertyName; // 0x0
		// static const ::System::String* ValuePropertyName; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_ENTITYKEYMEMBERCONVERTER__CTOR_OFFSET))(this);
		}

		static ::System::Void ReadAndAssertProperty(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::String* B2CD6F0768FA5797)
		{
			return ((::System::Void(*)(::Newtonsoft::Json::JsonReader*, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_ENTITYKEYMEMBERCONVERTER_READANDASSERTPROPERTY_OFFSET))(E7463CBF5EA2F720, B2CD6F0768FA5797);
		}

		::System::Boolean CanConvert(::System::Type* EB78034AE57B0C88)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_ENTITYKEYMEMBERCONVERTER_CANCONVERT_OFFSET))(this, EB78034AE57B0C88);
		}

		static ::System::Void EnsureReflectionObject(::System::Type* EB78034AE57B0C88)
		{
			return ((::System::Void(*)(::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_ENTITYKEYMEMBERCONVERTER_ENSUREREFLECTIONOBJECT_OFFSET))(EB78034AE57B0C88);
		}

		::System::Void WriteJson(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::System::Object* E195662459BB85EA, ::Newtonsoft::Json::JsonSerializer* EC51B32D2808D557)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::System::Object*, ::Newtonsoft::Json::JsonSerializer*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_ENTITYKEYMEMBERCONVERTER_WRITEJSON_OFFSET))(this, B206610914361C19, E195662459BB85EA, EC51B32D2808D557);
		}

		::System::Object* ReadJson(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::Type* EB78034AE57B0C88, ::System::Object* A5394212C9FF18F2, ::Newtonsoft::Json::JsonSerializer* EC51B32D2808D557)
		{
			return ((::System::Object*(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::System::Type*, ::System::Object*, ::Newtonsoft::Json::JsonSerializer*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_ENTITYKEYMEMBERCONVERTER_READJSON_OFFSET))(this, E7463CBF5EA2F720, EB78034AE57B0C88, A5394212C9FF18F2, EC51B32D2808D557);
		}
	};
}
