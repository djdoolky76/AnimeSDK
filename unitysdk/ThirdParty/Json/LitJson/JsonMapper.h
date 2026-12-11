#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ThirdParty/Json/LitJson/ArrayMetadata.h"
#include "unitysdk/ThirdParty/Json/LitJson/ObjectMetadata.h"
#include "unitysdk/ThirdParty/Json/LitJson/PropertyMetadata.h"

namespace System { class IFormatProvider; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::IO { class TextReader; }
namespace System::Reflection { class MethodInfo; }
namespace ThirdParty::Json::LitJson { class ExporterFunc; }
namespace ThirdParty::Json::LitJson { class IJsonWrapper; }
namespace ThirdParty::Json::LitJson { class ImporterFunc; }
namespace ThirdParty::Json::LitJson { class JsonData; }
namespace ThirdParty::Json::LitJson { class JsonReader; }
namespace ThirdParty::Json::LitJson { class JsonWriter; }
namespace ThirdParty::Json::LitJson { class WrapperFactory; }

#define THIRDPARTY_JSON_LITJSON_JSONMAPPER_ADDARRAYMETADATA_OFFSET UNITYSDK_OFFSET(0xD5D7BC0)
#define THIRDPARTY_JSON_LITJSON_JSONMAPPER_ADDOBJECTMETADATA_OFFSET UNITYSDK_OFFSET(0xD5D5A10)
#define THIRDPARTY_JSON_LITJSON_JSONMAPPER_ADDTYPEPROPERTIES_OFFSET UNITYSDK_OFFSET(0xD5D1030)
#define THIRDPARTY_JSON_LITJSON_JSONMAPPER_GETCONVOP_OFFSET UNITYSDK_OFFSET(0xD5D72F0)
#define THIRDPARTY_JSON_LITJSON_JSONMAPPER_READVALUE_1_OFFSET UNITYSDK_OFFSET(0xD5D61E0)
#define THIRDPARTY_JSON_LITJSON_JSONMAPPER_READVALUE_OFFSET UNITYSDK_OFFSET(0xD5D4F60)
#define THIRDPARTY_JSON_LITJSON_JSONMAPPER_REGISTERBASEEXPORTERS_OFFSET UNITYSDK_OFFSET(0xD5D3560)
#define THIRDPARTY_JSON_LITJSON_JSONMAPPER_REGISTERBASEIMPORTERS_OFFSET UNITYSDK_OFFSET(0xD5D42E0)
#define THIRDPARTY_JSON_LITJSON_JSONMAPPER_REGISTERIMPORTER_1_OFFSET UNITYSDK_OFFSET(0xD5D8360)
#define THIRDPARTY_JSON_LITJSON_JSONMAPPER_TOJSON_1_OFFSET UNITYSDK_OFFSET(0xD5D8720)
#define THIRDPARTY_JSON_LITJSON_JSONMAPPER_TOJSON_OFFSET UNITYSDK_OFFSET(0xD591CC0)
#define THIRDPARTY_JSON_LITJSON_JSONMAPPER_TOOBJECT_1_OFFSET UNITYSDK_OFFSET(0xD557CF0)
#define THIRDPARTY_JSON_LITJSON_JSONMAPPER_TOOBJECT_2_OFFSET UNITYSDK_OFFSET(0xD556C60)
#define THIRDPARTY_JSON_LITJSON_JSONMAPPER_TOOBJECT_4_OFFSET UNITYSDK_OFFSET(0xD54A110)
#define THIRDPARTY_JSON_LITJSON_JSONMAPPER_TOWRAPPER_1_OFFSET UNITYSDK_OFFSET(0xD5D0F60)
#define THIRDPARTY_JSON_LITJSON_JSONMAPPER_TOWRAPPER_OFFSET UNITYSDK_OFFSET(0xD5D0FC0)
#define THIRDPARTY_JSON_LITJSON_JSONMAPPER_UNREGISTEREXPORTERS_OFFSET UNITYSDK_OFFSET(0xD5D8590)
#define THIRDPARTY_JSON_LITJSON_JSONMAPPER_UNREGISTERIMPORTERS_OFFSET UNITYSDK_OFFSET(0xD5D8660)
#define THIRDPARTY_JSON_LITJSON_JSONMAPPER_VALIDATEREQUIREDFIELDS_OFFSET UNITYSDK_OFFSET(0xD5D80C0)
#define THIRDPARTY_JSON_LITJSON_JSONMAPPER_WRITEVALUE_OFFSET UNITYSDK_OFFSET(0xD5D1650)
#define THIRDPARTY_JSON_LITJSON_JSONMAPPER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5D30B0)
#define THIRDPARTY_JSON_LITJSON_JSONMAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5D8650)

namespace ThirdParty::Json::LitJson
{
	inline static constexpr unsigned int JsonMapper_TypeDefinitionIndex = 41215;

	class JsonMapper : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::IDictionary_2<::System::Type*, ::System::Collections::Generic::IList_1<::ThirdParty::Json::LitJson::PropertyMetadata>*>** StaticGet_type_properties()
		{
			return (::System::Collections::Generic::IDictionary_2<::System::Type*, ::System::Collections::Generic::IList_1<::ThirdParty::Json::LitJson::PropertyMetadata>*>**)Il2CppClass::FromTypeDefinitionIndex(JsonMapper_TypeDefinitionIndex)->GetStaticField(0x1580, 2);
		}
		static ::System::Object** StaticGet_type_properties_lock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JsonMapper_TypeDefinitionIndex)->GetStaticField(0x1588, 2);
		}
		static ::System::Object** StaticGet_object_metadata_lock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JsonMapper_TypeDefinitionIndex)->GetStaticField(0x1590, 2);
		}
		static ::System::IFormatProvider** StaticGet_datetime_format()
		{
			return (::System::IFormatProvider**)Il2CppClass::FromTypeDefinitionIndex(JsonMapper_TypeDefinitionIndex)->GetStaticField(0x1598, 2);
		}
		static ::System::Collections::Generic::IDictionary_2<::System::Type*, ::ThirdParty::Json::LitJson::ArrayMetadata>** StaticGet_array_metadata()
		{
			return (::System::Collections::Generic::IDictionary_2<::System::Type*, ::ThirdParty::Json::LitJson::ArrayMetadata>**)Il2CppClass::FromTypeDefinitionIndex(JsonMapper_TypeDefinitionIndex)->GetStaticField(0x15A0, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_dictionary_properties_to_ignore()
		{
			return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(JsonMapper_TypeDefinitionIndex)->GetStaticField(0x15A8, 2);
		}
		static ::System::Collections::Generic::IDictionary_2<::System::Type*, ::ThirdParty::Json::LitJson::ExporterFunc*>** StaticGet_base_exporters_table()
		{
			return (::System::Collections::Generic::IDictionary_2<::System::Type*, ::ThirdParty::Json::LitJson::ExporterFunc*>**)Il2CppClass::FromTypeDefinitionIndex(JsonMapper_TypeDefinitionIndex)->GetStaticField(0x15B0, 2);
		}
		static ::System::Collections::Generic::IDictionary_2<::System::Type*, ::ThirdParty::Json::LitJson::ExporterFunc*>** StaticGet_custom_exporters_table()
		{
			return (::System::Collections::Generic::IDictionary_2<::System::Type*, ::ThirdParty::Json::LitJson::ExporterFunc*>**)Il2CppClass::FromTypeDefinitionIndex(JsonMapper_TypeDefinitionIndex)->GetStaticField(0x15B8, 2);
		}
		static ::System::Collections::Generic::IDictionary_2<::System::Type*, ::ThirdParty::Json::LitJson::ObjectMetadata>** StaticGet_object_metadata()
		{
			return (::System::Collections::Generic::IDictionary_2<::System::Type*, ::ThirdParty::Json::LitJson::ObjectMetadata>**)Il2CppClass::FromTypeDefinitionIndex(JsonMapper_TypeDefinitionIndex)->GetStaticField(0x15C0, 2);
		}
		static ::ThirdParty::Json::LitJson::JsonWriter** StaticGet_static_writer()
		{
			return (::ThirdParty::Json::LitJson::JsonWriter**)Il2CppClass::FromTypeDefinitionIndex(JsonMapper_TypeDefinitionIndex)->GetStaticField(0x15C8, 2);
		}
		static ::System::Object** StaticGet_conv_ops_lock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JsonMapper_TypeDefinitionIndex)->GetStaticField(0x15D0, 2);
		}
		static ::System::Collections::Generic::IDictionary_2<::System::Type*, ::System::Collections::Generic::IDictionary_2<::System::Type*, ::ThirdParty::Json::LitJson::ImporterFunc*>*>** StaticGet_base_importers_table()
		{
			return (::System::Collections::Generic::IDictionary_2<::System::Type*, ::System::Collections::Generic::IDictionary_2<::System::Type*, ::ThirdParty::Json::LitJson::ImporterFunc*>*>**)Il2CppClass::FromTypeDefinitionIndex(JsonMapper_TypeDefinitionIndex)->GetStaticField(0x15D8, 2);
		}
		static ::System::Object** StaticGet_array_metadata_lock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JsonMapper_TypeDefinitionIndex)->GetStaticField(0x15E0, 2);
		}
		static ::System::Collections::Generic::IDictionary_2<::System::Type*, ::System::Collections::Generic::IDictionary_2<::System::Type*, ::ThirdParty::Json::LitJson::ImporterFunc*>*>** StaticGet_custom_importers_table()
		{
			return (::System::Collections::Generic::IDictionary_2<::System::Type*, ::System::Collections::Generic::IDictionary_2<::System::Type*, ::ThirdParty::Json::LitJson::ImporterFunc*>*>**)Il2CppClass::FromTypeDefinitionIndex(JsonMapper_TypeDefinitionIndex)->GetStaticField(0x15E8, 2);
		}
		static ::System::Object** StaticGet_static_writer_lock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JsonMapper_TypeDefinitionIndex)->GetStaticField(0x15F0, 2);
		}
		static ::System::Collections::Generic::IDictionary_2<::System::Type*, ::System::Collections::Generic::IDictionary_2<::System::Type*, ::System::Reflection::MethodInfo*>*>** StaticGet_conv_ops()
		{
			return (::System::Collections::Generic::IDictionary_2<::System::Type*, ::System::Collections::Generic::IDictionary_2<::System::Type*, ::System::Reflection::MethodInfo*>*>**)Il2CppClass::FromTypeDefinitionIndex(JsonMapper_TypeDefinitionIndex)->GetStaticField(0x15F8, 2);
		}
		static ::System::Int32* StaticGet_max_nesting_depth()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(JsonMapper_TypeDefinitionIndex)->GetStaticField(0x1BC, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONMAPPER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONMAPPER__CTOR_OFFSET))(this);
		}

		static ::ThirdParty::Json::LitJson::JsonData* ToObject_1(::System::IO::TextReader* E7463CBF5EA2F720)
		{
			return ((::ThirdParty::Json::LitJson::JsonData*(*)(::System::IO::TextReader*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONMAPPER_TOOBJECT_1_OFFSET))(E7463CBF5EA2F720);
		}

		static ::ThirdParty::Json::LitJson::JsonData* ToObject_2(::System::String* A218E90267692F4A)
		{
			return ((::ThirdParty::Json::LitJson::JsonData*(*)(::System::String*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONMAPPER_TOOBJECT_2_OFFSET))(A218E90267692F4A);
		}

		static ::System::Void AddTypeProperties(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::Type*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONMAPPER_ADDTYPEPROPERTIES_OFFSET))(F001312809ED3B48);
		}

		static ::System::String* ToJson(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::String*(*)(::System::Object*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONMAPPER_TOJSON_OFFSET))(E6305A864FEE47A4);
		}

		static ::ThirdParty::Json::LitJson::IJsonWrapper* ReadValue(::ThirdParty::Json::LitJson::WrapperFactory* B10EB17492707616, ::ThirdParty::Json::LitJson::JsonReader* E7463CBF5EA2F720)
		{
			return ((::ThirdParty::Json::LitJson::IJsonWrapper*(*)(::ThirdParty::Json::LitJson::WrapperFactory*, ::ThirdParty::Json::LitJson::JsonReader*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONMAPPER_READVALUE_OFFSET))(B10EB17492707616, E7463CBF5EA2F720);
		}

		static ::System::Void AddObjectMetadata(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::Type*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONMAPPER_ADDOBJECTMETADATA_OFFSET))(F001312809ED3B48);
		}

		static ::System::Object* ReadValue_1(::System::Type* A9D3E81338E3C059, ::ThirdParty::Json::LitJson::JsonReader* E7463CBF5EA2F720)
		{
			return ((::System::Object*(*)(::System::Type*, ::ThirdParty::Json::LitJson::JsonReader*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONMAPPER_READVALUE_1_OFFSET))(A9D3E81338E3C059, E7463CBF5EA2F720);
		}

		static ::System::Void ValidateRequiredFields(::System::Object* F8485DE5DDA91C0A, ::System::Type* A9D3E81338E3C059)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Type*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONMAPPER_VALIDATEREQUIREDFIELDS_OFFSET))(F8485DE5DDA91C0A, A9D3E81338E3C059);
		}

		static ::System::Void WriteValue(::System::Object* E6305A864FEE47A4, ::ThirdParty::Json::LitJson::JsonWriter* B206610914361C19, ::System::Boolean F3E5505CD5E4F91E, ::System::Int32 E3BFEC822C6B4AC6)
		{
			return ((::System::Void(*)(::System::Object*, ::ThirdParty::Json::LitJson::JsonWriter*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONMAPPER_WRITEVALUE_OFFSET))(E6305A864FEE47A4, B206610914361C19, F3E5505CD5E4F91E, E3BFEC822C6B4AC6);
		}

		static ::ThirdParty::Json::LitJson::IJsonWrapper* ToWrapper(::ThirdParty::Json::LitJson::WrapperFactory* B10EB17492707616, ::System::String* A218E90267692F4A)
		{
			return ((::ThirdParty::Json::LitJson::IJsonWrapper*(*)(::ThirdParty::Json::LitJson::WrapperFactory*, ::System::String*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONMAPPER_TOWRAPPER_OFFSET))(B10EB17492707616, A218E90267692F4A);
		}

		static ::System::Reflection::MethodInfo* GetConvOp(::System::Type* BEEB787078C7056D, ::System::Type* B28C8FAD470097D4)
		{
			return ((::System::Reflection::MethodInfo*(*)(::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONMAPPER_GETCONVOP_OFFSET))(BEEB787078C7056D, B28C8FAD470097D4);
		}

		static ::System::Void AddArrayMetadata(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::Type*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONMAPPER_ADDARRAYMETADATA_OFFSET))(F001312809ED3B48);
		}

		static ::ThirdParty::Json::LitJson::JsonData* ToObject_4(::ThirdParty::Json::LitJson::JsonReader* E7463CBF5EA2F720)
		{
			return ((::ThirdParty::Json::LitJson::JsonData*(*)(::ThirdParty::Json::LitJson::JsonReader*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONMAPPER_TOOBJECT_4_OFFSET))(E7463CBF5EA2F720);
		}

		static ::System::Void RegisterImporter_1(::System::Collections::Generic::IDictionary_2<::System::Type*, ::System::Collections::Generic::IDictionary_2<::System::Type*, ::ThirdParty::Json::LitJson::ImporterFunc*>*>* BD91A5D348640D30, ::System::Type* BDED081A46F28A14, ::System::Type* EB95B6B9F8655B23, ::ThirdParty::Json::LitJson::ImporterFunc* FBC49EE389529070)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IDictionary_2<::System::Type*, ::System::Collections::Generic::IDictionary_2<::System::Type*, ::ThirdParty::Json::LitJson::ImporterFunc*>*>*, ::System::Type*, ::System::Type*, ::ThirdParty::Json::LitJson::ImporterFunc*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONMAPPER_REGISTERIMPORTER_1_OFFSET))(BD91A5D348640D30, BDED081A46F28A14, EB95B6B9F8655B23, FBC49EE389529070);
		}

		static ::System::Void RegisterBaseImporters()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONMAPPER_REGISTERBASEIMPORTERS_OFFSET))();
		}

		static ::ThirdParty::Json::LitJson::IJsonWrapper* ToWrapper_1(::ThirdParty::Json::LitJson::WrapperFactory* B10EB17492707616, ::ThirdParty::Json::LitJson::JsonReader* E7463CBF5EA2F720)
		{
			return ((::ThirdParty::Json::LitJson::IJsonWrapper*(*)(::ThirdParty::Json::LitJson::WrapperFactory*, ::ThirdParty::Json::LitJson::JsonReader*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONMAPPER_TOWRAPPER_1_OFFSET))(B10EB17492707616, E7463CBF5EA2F720);
		}

		static ::System::Void UnregisterExporters()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONMAPPER_UNREGISTEREXPORTERS_OFFSET))();
		}

		static ::System::Void RegisterBaseExporters()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONMAPPER_REGISTERBASEEXPORTERS_OFFSET))();
		}

		static ::System::Void UnregisterImporters()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONMAPPER_UNREGISTERIMPORTERS_OFFSET))();
		}

		static ::System::Void ToJson_1(::System::Object* E6305A864FEE47A4, ::ThirdParty::Json::LitJson::JsonWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::System::Object*, ::ThirdParty::Json::LitJson::JsonWriter*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONMAPPER_TOJSON_1_OFFSET))(E6305A864FEE47A4, B206610914361C19);
		}
	};
}
