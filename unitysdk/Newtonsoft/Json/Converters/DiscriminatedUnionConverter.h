#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/JsonConverter.h"

namespace Newtonsoft::Json { class JsonReader; }
namespace Newtonsoft::Json { class JsonSerializer; }
namespace Newtonsoft::Json { class JsonWriter; }
namespace Newtonsoft::Json::Converters { class DiscriminatedUnionConverter_Union; }
namespace Newtonsoft::Json::Utilities { template <typename T1, typename T2> class ThreadSafeStore_2; }
namespace System { class Object; }
namespace System { class Type; }

#define NEWTONSOFT_JSON_CONVERTERS_DISCRIMINATEDUNIONCONVERTER_CANCONVERT_OFFSET UNITYSDK_OFFSET(0x1446C9C0)
#define NEWTONSOFT_JSON_CONVERTERS_DISCRIMINATEDUNIONCONVERTER_CREATEUNIONTYPELOOKUP_OFFSET UNITYSDK_OFFSET(0x1446C710)
#define NEWTONSOFT_JSON_CONVERTERS_DISCRIMINATEDUNIONCONVERTER_CREATEUNION_OFFSET UNITYSDK_OFFSET(0x1446D860)
#define NEWTONSOFT_JSON_CONVERTERS_DISCRIMINATEDUNIONCONVERTER_READJSON_OFFSET UNITYSDK_OFFSET(0x1446CD00)
#define NEWTONSOFT_JSON_CONVERTERS_DISCRIMINATEDUNIONCONVERTER_WRITEJSON_OFFSET UNITYSDK_OFFSET(0x1446E080)
#define NEWTONSOFT_JSON_CONVERTERS_DISCRIMINATEDUNIONCONVERTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1446C8E0)
#define NEWTONSOFT_JSON_CONVERTERS_DISCRIMINATEDUNIONCONVERTER__CTOR_OFFSET UNITYSDK_OFFSET(0x143F4EF0)

namespace Newtonsoft::Json::Converters
{
	inline static constexpr unsigned int DiscriminatedUnionConverter_TypeDefinitionIndex = 55507;

	class DiscriminatedUnionConverter : public ::Newtonsoft::Json::JsonConverter
	{
	public:
		static ::Newtonsoft::Json::Utilities::ThreadSafeStore_2<::System::Type*, ::System::Type*>** StaticGet_UnionTypeLookupCache()
		{
			return (::Newtonsoft::Json::Utilities::ThreadSafeStore_2<::System::Type*, ::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(DiscriminatedUnionConverter_TypeDefinitionIndex)->GetStaticField(0x24AA8, 2);
		}
		static ::Newtonsoft::Json::Utilities::ThreadSafeStore_2<::System::Type*, ::System::Object*>** StaticGet_UnionCache()
		{
			return (::Newtonsoft::Json::Utilities::ThreadSafeStore_2<::System::Type*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DiscriminatedUnionConverter_TypeDefinitionIndex)->GetStaticField(0x24AB0, 2);
		}
		// static const ::System::String* CasePropertyName; // 0x0
		// static const ::System::String* FieldsPropertyName; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_DISCRIMINATEDUNIONCONVERTER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_DISCRIMINATEDUNIONCONVERTER__CTOR_OFFSET))(this);
		}

		static ::System::Type* CreateUnionTypeLookup(::System::Type* E3528DD04464D710)
		{
			return ((::System::Type*(*)(::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_DISCRIMINATEDUNIONCONVERTER_CREATEUNIONTYPELOOKUP_OFFSET))(E3528DD04464D710);
		}

		::System::Boolean CanConvert(::System::Type* EB78034AE57B0C88)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_DISCRIMINATEDUNIONCONVERTER_CANCONVERT_OFFSET))(this, EB78034AE57B0C88);
		}

		::System::Object* ReadJson(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::Type* EB78034AE57B0C88, ::System::Object* A5394212C9FF18F2, ::Newtonsoft::Json::JsonSerializer* EC51B32D2808D557)
		{
			return ((::System::Object*(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::System::Type*, ::System::Object*, ::Newtonsoft::Json::JsonSerializer*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_DISCRIMINATEDUNIONCONVERTER_READJSON_OFFSET))(this, E7463CBF5EA2F720, EB78034AE57B0C88, A5394212C9FF18F2, EC51B32D2808D557);
		}

		static ::Newtonsoft::Json::Converters::DiscriminatedUnionConverter_Union* CreateUnion(::System::Type* E3528DD04464D710)
		{
			return ((::Newtonsoft::Json::Converters::DiscriminatedUnionConverter_Union*(*)(::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_DISCRIMINATEDUNIONCONVERTER_CREATEUNION_OFFSET))(E3528DD04464D710);
		}

		::System::Void WriteJson(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::System::Object* E195662459BB85EA, ::Newtonsoft::Json::JsonSerializer* EC51B32D2808D557)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::System::Object*, ::Newtonsoft::Json::JsonSerializer*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_CONVERTERS_DISCRIMINATEDUNIONCONVERTER_WRITEJSON_OFFSET))(this, B206610914361C19, E195662459BB85EA, EC51B32D2808D557);
		}
	};
}
