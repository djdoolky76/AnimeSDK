#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/Serialization/JsonSerializerInternalBase.h"
#include "unitysdk/Newtonsoft/Json/Serialization/JsonSerializerInternalReader_PropertyPresence.h"
#include "unitysdk/Newtonsoft/Json/DefaultValueHandling.h"

namespace Newtonsoft::Json { class JsonConverter; }
namespace Newtonsoft::Json { class JsonReader; }
namespace Newtonsoft::Json { class JsonSerializer; }
namespace Newtonsoft::Json::Linq { class JToken; }
namespace Newtonsoft::Json::Linq { class JTokenReader; }
namespace Newtonsoft::Json::Serialization { class JsonArrayContract; }
namespace Newtonsoft::Json::Serialization { class JsonContainerContract; }
namespace Newtonsoft::Json::Serialization { class JsonContract; }
namespace Newtonsoft::Json::Serialization { class JsonDictionaryContract; }
namespace Newtonsoft::Json::Serialization { class JsonDynamicContract; }
namespace Newtonsoft::Json::Serialization { class JsonISerializableContract; }
namespace Newtonsoft::Json::Serialization { class JsonObjectContract; }
namespace Newtonsoft::Json::Serialization { class JsonProperty; }
namespace Newtonsoft::Json::Serialization { class JsonSerializerProxy; }
namespace Newtonsoft::Json::Serialization { template <typename T> class ObjectConstructor_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections { class IDictionary; }
namespace System::Collections { class IList; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Globalization { class CultureInfo; }

#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_ADDREFERENCE_OFFSET UNITYSDK_OFFSET(0x14419CD0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CALCULATEPROPERTYDETAILS_OFFSET UNITYSDK_OFFSET(0x144278A0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CHECKPROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x1441A060)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_COERCEEMPTYSTRINGTONULL_OFFSET UNITYSDK_OFFSET(0x14421030)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CREATEDYNAMIC_OFFSET UNITYSDK_OFFSET(0x1441BB70)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CREATEISERIALIZABLEITEM_OFFSET UNITYSDK_OFFSET(0x14426F10)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CREATEISERIALIZABLE_OFFSET UNITYSDK_OFFSET(0x14420790)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CREATEJOBJECT_OFFSET UNITYSDK_OFFSET(0x1441F2E0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CREATEJTOKEN_OFFSET UNITYSDK_OFFSET(0x14422CC0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CREATELIST_OFFSET UNITYSDK_OFFSET(0x14421E00)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CREATENEWDICTIONARY_OFFSET UNITYSDK_OFFSET(0x1441F940)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CREATENEWLIST_OFFSET UNITYSDK_OFFSET(0x14420E30)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CREATENEWOBJECT_OFFSET UNITYSDK_OFFSET(0x1441F680)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CREATEOBJECTUSINGCREATORWITHPARAMETERS_OFFSET UNITYSDK_OFFSET(0x14424120)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CREATEOBJECT_OFFSET UNITYSDK_OFFSET(0x1441CBB0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CREATEVALUEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1441C770)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_DESERIALIZECONVERTABLE_OFFSET UNITYSDK_OFFSET(0x1441C3C0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x14428010)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_ENDPROCESSPROPERTY_OFFSET UNITYSDK_OFFSET(0x1441B350)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_ENSUREARRAYCONTRACT_OFFSET UNITYSDK_OFFSET(0x14423030)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_ENSURETYPE_OFFSET UNITYSDK_OFFSET(0x14421410)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_GETCONTRACTSAFE_OFFSET UNITYSDK_OFFSET(0x1441A8F0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_GETCONTRACT_OFFSET UNITYSDK_OFFSET(0x14426800)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_GETCONVERTER_OFFSET UNITYSDK_OFFSET(0x1441A990)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_GETEXPECTEDDESCRIPTION_OFFSET UNITYSDK_OFFSET(0x1441CB30)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_GETINTERNALSERIALIZER_OFFSET UNITYSDK_OFFSET(0x14421810)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_HANDLEERROR_OFFSET UNITYSDK_OFFSET(0x1441AFE0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_HASFLAG_OFFSET UNITYSDK_OFFSET(0x14419CC0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_HASNODEFINEDTYPE_OFFSET UNITYSDK_OFFSET(0x1441EEF0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_ONDESERIALIZED_OFFSET UNITYSDK_OFFSET(0x1441B8E0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_ONDESERIALIZING_OFFSET UNITYSDK_OFFSET(0x14418EC0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_POPULATEDICTIONARY_OFFSET UNITYSDK_OFFSET(0x1441FAE0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_POPULATELIST_OFFSET UNITYSDK_OFFSET(0x144225A0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_POPULATEMULTIDIMENSIONALARRAY_OFFSET UNITYSDK_OFFSET(0x14423140)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_POPULATEOBJECT_OFFSET UNITYSDK_OFFSET(0x14419150)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_POPULATE_OFFSET UNITYSDK_OFFSET(0x14426900)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_READEXTENSIONDATAVALUE_OFFSET UNITYSDK_OFFSET(0x14424090)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_READMETADATAPROPERTIESTOKEN_OFFSET UNITYSDK_OFFSET(0x1441DB10)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_READMETADATAPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1441E560)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_RESOLVEPROPERTYANDCREATORVALUES_OFFSET UNITYSDK_OFFSET(0x14425EB0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_RESOLVETYPENAME_OFFSET UNITYSDK_OFFSET(0x144218D0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_SETEXTENSIONDATA_OFFSET UNITYSDK_OFFSET(0x1441A380)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_SETPROPERTYPRESENCE_OFFSET UNITYSDK_OFFSET(0x1441A7B0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_SETPROPERTYVALUE_OFFSET UNITYSDK_OFFSET(0x1441AB40)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_SHOULDDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1441A5D0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_SHOULDSETPROPERTYVALUE_OFFSET UNITYSDK_OFFSET(0x14421280)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_THROWUNEXPECTEDENDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1441B140)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER__CTOR_OFFSET UNITYSDK_OFFSET(0x14426890)

namespace Newtonsoft::Json::Serialization
{
	inline static constexpr unsigned int JsonSerializerInternalReader_TypeDefinitionIndex = 55441;

	class JsonSerializerInternalReader : public ::Newtonsoft::Json::Serialization::JsonSerializerInternalBase
	{
	public:
		::System::Void _ctor(::Newtonsoft::Json::JsonSerializer* EC51B32D2808D557)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonSerializer*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER__CTOR_OFFSET))(this, EC51B32D2808D557);
		}

		::System::Void OnDeserializing(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::Newtonsoft::Json::Serialization::JsonContract* B6337B9DBE08CD51, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Serialization::JsonContract*, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_ONDESERIALIZING_OFFSET))(this, E7463CBF5EA2F720, B6337B9DBE08CD51, E195662459BB85EA);
		}

		::System::Object* PopulateObject(::System::Object* EF9157D439469F4D, ::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::Newtonsoft::Json::Serialization::JsonObjectContract* B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonProperty* E5FB7B2459A7C620, ::System::String* F91819856C862CCF)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Serialization::JsonObjectContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_POPULATEOBJECT_OFFSET))(this, EF9157D439469F4D, E7463CBF5EA2F720, B6337B9DBE08CD51, E5FB7B2459A7C620, F91819856C862CCF);
		}

		::Newtonsoft::Json::JsonConverter* GetConverter(::Newtonsoft::Json::Serialization::JsonContract* B6337B9DBE08CD51, ::Newtonsoft::Json::JsonConverter* A1FBBFBED480C8EC, ::Newtonsoft::Json::Serialization::JsonContainerContract* FAD3F5A65D3539D0, ::Newtonsoft::Json::Serialization::JsonProperty* E6D8C0403B1A3B10)
		{
			return ((::Newtonsoft::Json::JsonConverter*(*)(::PVOID, ::Newtonsoft::Json::Serialization::JsonContract*, ::Newtonsoft::Json::JsonConverter*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_GETCONVERTER_OFFSET))(this, B6337B9DBE08CD51, A1FBBFBED480C8EC, FAD3F5A65D3539D0, E6D8C0403B1A3B10);
		}

		::System::Object* CreateDynamic(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::Newtonsoft::Json::Serialization::JsonDynamicContract* B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonProperty* E5FB7B2459A7C620, ::System::String* F91819856C862CCF)
		{
			return ((::System::Object*(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Serialization::JsonDynamicContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CREATEDYNAMIC_OFFSET))(this, E7463CBF5EA2F720, B6337B9DBE08CD51, E5FB7B2459A7C620, F91819856C862CCF);
		}

		::System::String* GetExpectedDescription(::Newtonsoft::Json::Serialization::JsonContract* B6337B9DBE08CD51)
		{
			return ((::System::String*(*)(::PVOID, ::Newtonsoft::Json::Serialization::JsonContract*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_GETEXPECTEDDESCRIPTION_OFFSET))(this, B6337B9DBE08CD51);
		}

		::System::Object* CreateObject(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::Type* EB78034AE57B0C88, ::Newtonsoft::Json::Serialization::JsonContract* B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonProperty* E5FB7B2459A7C620, ::Newtonsoft::Json::Serialization::JsonContainerContract* FAD3F5A65D3539D0, ::Newtonsoft::Json::Serialization::JsonProperty* E2120575150B1A6C, ::System::Object* A5394212C9FF18F2)
		{
			return ((::System::Object*(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::System::Type*, ::Newtonsoft::Json::Serialization::JsonContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CREATEOBJECT_OFFSET))(this, E7463CBF5EA2F720, EB78034AE57B0C88, B6337B9DBE08CD51, E5FB7B2459A7C620, FAD3F5A65D3539D0, E2120575150B1A6C, A5394212C9FF18F2);
		}

		::System::Collections::IList* CreateNewList(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::Newtonsoft::Json::Serialization::JsonArrayContract* B6337B9DBE08CD51, ::System::Boolean& B12EC9D536FC4164)
		{
			return ((::System::Collections::IList*(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Serialization::JsonArrayContract*, ::System::Boolean&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CREATENEWLIST_OFFSET))(this, E7463CBF5EA2F720, B6337B9DBE08CD51, B12EC9D536FC4164);
		}

		::System::Object* CreateISerializable(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::Newtonsoft::Json::Serialization::JsonISerializableContract* B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonProperty* E5FB7B2459A7C620, ::System::String* F91819856C862CCF)
		{
			return ((::System::Object*(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Serialization::JsonISerializableContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CREATEISERIALIZABLE_OFFSET))(this, E7463CBF5EA2F720, B6337B9DBE08CD51, E5FB7B2459A7C620, F91819856C862CCF);
		}

		::System::Void SetPropertyPresence(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::Newtonsoft::Json::Serialization::JsonProperty* E4A14B299BA7D990, ::System::Collections::Generic::Dictionary_2<::Newtonsoft::Json::Serialization::JsonProperty*, ::System::Object*>* F994DD108C5FC48C)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::System::Collections::Generic::Dictionary_2<::Newtonsoft::Json::Serialization::JsonProperty*, ::System::Object*>*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_SETPROPERTYPRESENCE_OFFSET))(this, E7463CBF5EA2F720, E4A14B299BA7D990, F994DD108C5FC48C);
		}

		::System::Boolean ShouldSetPropertyValue(::Newtonsoft::Json::Serialization::JsonProperty* E4A14B299BA7D990, ::Newtonsoft::Json::Serialization::JsonObjectContract* B6337B9DBE08CD51, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonObjectContract*, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_SHOULDSETPROPERTYVALUE_OFFSET))(this, E4A14B299BA7D990, B6337B9DBE08CD51, E195662459BB85EA);
		}

		::System::Object* PopulateDictionary(::System::Collections::IDictionary* EE72E7297527AD97, ::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::Newtonsoft::Json::Serialization::JsonDictionaryContract* B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonProperty* E6D8C0403B1A3B10, ::System::String* F91819856C862CCF)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Collections::IDictionary*, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Serialization::JsonDictionaryContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_POPULATEDICTIONARY_OFFSET))(this, EE72E7297527AD97, E7463CBF5EA2F720, B6337B9DBE08CD51, E6D8C0403B1A3B10, F91819856C862CCF);
		}

		::Newtonsoft::Json::Serialization::JsonSerializerProxy* GetInternalSerializer()
		{
			return ((::Newtonsoft::Json::Serialization::JsonSerializerProxy*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_GETINTERNALSERIALIZER_OFFSET))(this);
		}

		::System::Void AddReference(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::String* F91819856C862CCF, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_ADDREFERENCE_OFFSET))(this, E7463CBF5EA2F720, F91819856C862CCF, E195662459BB85EA);
		}

		::System::Void ThrowUnexpectedEndException(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::Newtonsoft::Json::Serialization::JsonContract* B6337B9DBE08CD51, ::System::Object* BDB3FEE7491F94C2, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Serialization::JsonContract*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_THROWUNEXPECTEDENDEXCEPTION_OFFSET))(this, E7463CBF5EA2F720, B6337B9DBE08CD51, BDB3FEE7491F94C2, E4F2DCCA5EBA2BCF);
		}

		::System::Boolean ReadMetadataProperties(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::Type*& EB78034AE57B0C88, ::Newtonsoft::Json::Serialization::JsonContract*& B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonProperty* E5FB7B2459A7C620, ::Newtonsoft::Json::Serialization::JsonContainerContract* FAD3F5A65D3539D0, ::Newtonsoft::Json::Serialization::JsonProperty* E2120575150B1A6C, ::System::Object* A5394212C9FF18F2, ::System::Object*& ECDDFC3D05167075, ::System::String*& F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::System::Type*&, ::Newtonsoft::Json::Serialization::JsonContract*&, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::System::Object*, ::System::Object*&, ::System::String*&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_READMETADATAPROPERTIES_OFFSET))(this, E7463CBF5EA2F720, EB78034AE57B0C88, B6337B9DBE08CD51, E5FB7B2459A7C620, FAD3F5A65D3539D0, E2120575150B1A6C, A5394212C9FF18F2, ECDDFC3D05167075, F91819856C862CCF);
		}

		::System::Boolean HasFlag(::Newtonsoft::Json::DefaultValueHandling E195662459BB85EA, ::Newtonsoft::Json::DefaultValueHandling BD376B44B1454F54)
		{
			return ((::System::Boolean(*)(::PVOID, ::Newtonsoft::Json::DefaultValueHandling, ::Newtonsoft::Json::DefaultValueHandling))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_HASFLAG_OFFSET))(this, E195662459BB85EA, BD376B44B1454F54);
		}

		::System::Object* PopulateList(::System::Collections::IList* E35136D3F9C59332, ::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::Newtonsoft::Json::Serialization::JsonArrayContract* B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonProperty* E6D8C0403B1A3B10, ::System::String* F91819856C862CCF)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Collections::IList*, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Serialization::JsonArrayContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_POPULATELIST_OFFSET))(this, E35136D3F9C59332, E7463CBF5EA2F720, B6337B9DBE08CD51, E6D8C0403B1A3B10, F91819856C862CCF);
		}

		::System::Object* EnsureType(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::Object* E195662459BB85EA, ::System::Globalization::CultureInfo* B098E1F4900EE37A, ::Newtonsoft::Json::Serialization::JsonContract* B6337B9DBE08CD51, ::System::Type* F1C05D11F916753E)
		{
			return ((::System::Object*(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::System::Object*, ::System::Globalization::CultureInfo*, ::Newtonsoft::Json::Serialization::JsonContract*, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_ENSURETYPE_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA, B098E1F4900EE37A, B6337B9DBE08CD51, F1C05D11F916753E);
		}

		::System::Object* CreateList(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::Type* EB78034AE57B0C88, ::Newtonsoft::Json::Serialization::JsonContract* B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonProperty* E5FB7B2459A7C620, ::System::Object* A5394212C9FF18F2, ::System::String* F91819856C862CCF)
		{
			return ((::System::Object*(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::System::Type*, ::Newtonsoft::Json::Serialization::JsonContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CREATELIST_OFFSET))(this, E7463CBF5EA2F720, EB78034AE57B0C88, B6337B9DBE08CD51, E5FB7B2459A7C620, A5394212C9FF18F2, F91819856C862CCF);
		}

		::Newtonsoft::Json::Linq::JToken* CreateJObject(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720)
		{
			return ((::Newtonsoft::Json::Linq::JToken*(*)(::PVOID, ::Newtonsoft::Json::JsonReader*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CREATEJOBJECT_OFFSET))(this, E7463CBF5EA2F720);
		}

		::System::Void EndProcessProperty(::System::Object* EF9157D439469F4D, ::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::Newtonsoft::Json::Serialization::JsonObjectContract* B6337B9DBE08CD51, ::System::Int32 FC143F7C6A5F62EC, ::Newtonsoft::Json::Serialization::JsonProperty* E4A14B299BA7D990, ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_PropertyPresence A4741FD1A0D1F3E7, ::System::Boolean E618E5FB8E92FC85)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Serialization::JsonObjectContract*, ::System::Int32, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_PropertyPresence, ::System::Boolean))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_ENDPROCESSPROPERTY_OFFSET))(this, EF9157D439469F4D, E7463CBF5EA2F720, B6337B9DBE08CD51, FC143F7C6A5F62EC, E4A14B299BA7D990, A4741FD1A0D1F3E7, E618E5FB8E92FC85);
		}

		::Newtonsoft::Json::Linq::JToken* CreateJToken(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::Newtonsoft::Json::Serialization::JsonContract* B6337B9DBE08CD51)
		{
			return ((::Newtonsoft::Json::Linq::JToken*(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Serialization::JsonContract*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CREATEJTOKEN_OFFSET))(this, E7463CBF5EA2F720, B6337B9DBE08CD51);
		}

		::System::Object* ReadExtensionDataValue(::Newtonsoft::Json::Serialization::JsonObjectContract* B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonProperty* E5FB7B2459A7C620, ::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720)
		{
			return ((::System::Object*(*)(::PVOID, ::Newtonsoft::Json::Serialization::JsonObjectContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::JsonReader*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_READEXTENSIONDATAVALUE_OFFSET))(this, B6337B9DBE08CD51, E5FB7B2459A7C620, E7463CBF5EA2F720);
		}

		::System::Object* CreateObjectUsingCreatorWithParameters(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::Newtonsoft::Json::Serialization::JsonObjectContract* B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonProperty* E6D8C0403B1A3B10, ::Newtonsoft::Json::Serialization::ObjectConstructor_1<::System::Object*>* EBA8092581731117, ::System::String* F91819856C862CCF)
		{
			return ((::System::Object*(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Serialization::JsonObjectContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::ObjectConstructor_1<::System::Object*>*, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CREATEOBJECTUSINGCREATORWITHPARAMETERS_OFFSET))(this, E7463CBF5EA2F720, B6337B9DBE08CD51, E6D8C0403B1A3B10, EBA8092581731117, F91819856C862CCF);
		}

		::System::Object* DeserializeConvertable(::Newtonsoft::Json::JsonConverter* F91B945393ABE932, ::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::Type* EB78034AE57B0C88, ::System::Object* A5394212C9FF18F2)
		{
			return ((::System::Object*(*)(::PVOID, ::Newtonsoft::Json::JsonConverter*, ::Newtonsoft::Json::JsonReader*, ::System::Type*, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_DESERIALIZECONVERTABLE_OFFSET))(this, F91B945393ABE932, E7463CBF5EA2F720, EB78034AE57B0C88, A5394212C9FF18F2);
		}

		::System::Boolean ShouldDeserialize(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::Newtonsoft::Json::Serialization::JsonProperty* E4A14B299BA7D990, ::System::Object* A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_SHOULDDESERIALIZE_OFFSET))(this, E7463CBF5EA2F720, E4A14B299BA7D990, A729875DF9D84702);
		}

		::System::Object* CreateValueInternal(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::Type* EB78034AE57B0C88, ::Newtonsoft::Json::Serialization::JsonContract* B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonProperty* E5FB7B2459A7C620, ::Newtonsoft::Json::Serialization::JsonContainerContract* FAD3F5A65D3539D0, ::Newtonsoft::Json::Serialization::JsonProperty* E2120575150B1A6C, ::System::Object* A5394212C9FF18F2)
		{
			return ((::System::Object*(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::System::Type*, ::Newtonsoft::Json::Serialization::JsonContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CREATEVALUEINTERNAL_OFFSET))(this, E7463CBF5EA2F720, EB78034AE57B0C88, B6337B9DBE08CD51, E5FB7B2459A7C620, FAD3F5A65D3539D0, E2120575150B1A6C, A5394212C9FF18F2);
		}

		::System::Collections::Generic::List_1<::System::Object*>* ResolvePropertyAndCreatorValues(::Newtonsoft::Json::Serialization::JsonObjectContract* B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonProperty* E6D8C0403B1A3B10, ::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::Type* EB78034AE57B0C88)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::Newtonsoft::Json::Serialization::JsonObjectContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::JsonReader*, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_RESOLVEPROPERTYANDCREATORVALUES_OFFSET))(this, B6337B9DBE08CD51, E6D8C0403B1A3B10, E7463CBF5EA2F720, EB78034AE57B0C88);
		}

		::Newtonsoft::Json::Serialization::JsonArrayContract* EnsureArrayContract(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::Type* EB78034AE57B0C88, ::Newtonsoft::Json::Serialization::JsonContract* B6337B9DBE08CD51)
		{
			return ((::Newtonsoft::Json::Serialization::JsonArrayContract*(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::System::Type*, ::Newtonsoft::Json::Serialization::JsonContract*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_ENSUREARRAYCONTRACT_OFFSET))(this, E7463CBF5EA2F720, EB78034AE57B0C88, B6337B9DBE08CD51);
		}

		::System::Void HandleError(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::Boolean A2E5528302339300, ::System::Int32 FC143F7C6A5F62EC)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_HANDLEERROR_OFFSET))(this, E7463CBF5EA2F720, A2E5528302339300, FC143F7C6A5F62EC);
		}

		::Newtonsoft::Json::Serialization::JsonContract* GetContractSafe(::System::Type* F001312809ED3B48)
		{
			return ((::Newtonsoft::Json::Serialization::JsonContract*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_GETCONTRACTSAFE_OFFSET))(this, F001312809ED3B48);
		}

		static ::System::Boolean CoerceEmptyStringToNull(::System::Type* EB78034AE57B0C88, ::Newtonsoft::Json::Serialization::JsonContract* B6337B9DBE08CD51, ::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::System::Type*, ::Newtonsoft::Json::Serialization::JsonContract*, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_COERCEEMPTYSTRINGTONULL_OFFSET))(EB78034AE57B0C88, B6337B9DBE08CD51, F26414C46C419C55);
		}

		::System::Void Populate(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::Object* A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_POPULATE_OFFSET))(this, E7463CBF5EA2F720, A729875DF9D84702);
		}

		::System::Object* CreateISerializableItem(::Newtonsoft::Json::Linq::JToken* A4C19CAA06F8B520, ::System::Type* F001312809ED3B48, ::Newtonsoft::Json::Serialization::JsonISerializableContract* B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonProperty* E5FB7B2459A7C620)
		{
			return ((::System::Object*(*)(::PVOID, ::Newtonsoft::Json::Linq::JToken*, ::System::Type*, ::Newtonsoft::Json::Serialization::JsonISerializableContract*, ::Newtonsoft::Json::Serialization::JsonProperty*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CREATEISERIALIZABLEITEM_OFFSET))(this, A4C19CAA06F8B520, F001312809ED3B48, B6337B9DBE08CD51, E5FB7B2459A7C620);
		}

		::System::Boolean ReadMetadataPropertiesToken(::Newtonsoft::Json::Linq::JTokenReader* E7463CBF5EA2F720, ::System::Type*& EB78034AE57B0C88, ::Newtonsoft::Json::Serialization::JsonContract*& B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonProperty* E5FB7B2459A7C620, ::Newtonsoft::Json::Serialization::JsonContainerContract* FAD3F5A65D3539D0, ::Newtonsoft::Json::Serialization::JsonProperty* E2120575150B1A6C, ::System::Object* A5394212C9FF18F2, ::System::Object*& ECDDFC3D05167075, ::System::String*& F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::Newtonsoft::Json::Linq::JTokenReader*, ::System::Type*&, ::Newtonsoft::Json::Serialization::JsonContract*&, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::System::Object*, ::System::Object*&, ::System::String*&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_READMETADATAPROPERTIESTOKEN_OFFSET))(this, E7463CBF5EA2F720, EB78034AE57B0C88, B6337B9DBE08CD51, E5FB7B2459A7C620, FAD3F5A65D3539D0, E2120575150B1A6C, A5394212C9FF18F2, ECDDFC3D05167075, F91819856C862CCF);
		}

		::System::Void ResolveTypeName(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::Type*& EB78034AE57B0C88, ::Newtonsoft::Json::Serialization::JsonContract*& B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonProperty* E5FB7B2459A7C620, ::Newtonsoft::Json::Serialization::JsonContainerContract* FAD3F5A65D3539D0, ::Newtonsoft::Json::Serialization::JsonProperty* E2120575150B1A6C, ::System::String* A7826BB4CDDF4895)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::System::Type*&, ::Newtonsoft::Json::Serialization::JsonContract*&, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_RESOLVETYPENAME_OFFSET))(this, E7463CBF5EA2F720, EB78034AE57B0C88, B6337B9DBE08CD51, E5FB7B2459A7C620, FAD3F5A65D3539D0, E2120575150B1A6C, A7826BB4CDDF4895);
		}

		::Newtonsoft::Json::Serialization::JsonContract* GetContract(::System::Type* F001312809ED3B48)
		{
			return ((::Newtonsoft::Json::Serialization::JsonContract*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_GETCONTRACT_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void OnDeserialized(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::Newtonsoft::Json::Serialization::JsonContract* B6337B9DBE08CD51, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Serialization::JsonContract*, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_ONDESERIALIZED_OFFSET))(this, E7463CBF5EA2F720, B6337B9DBE08CD51, E195662459BB85EA);
		}

		::System::Object* PopulateMultidimensionalArray(::System::Collections::IList* E35136D3F9C59332, ::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::Newtonsoft::Json::Serialization::JsonArrayContract* B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonProperty* E6D8C0403B1A3B10, ::System::String* F91819856C862CCF)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Collections::IList*, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Serialization::JsonArrayContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_POPULATEMULTIDIMENSIONALARRAY_OFFSET))(this, E35136D3F9C59332, E7463CBF5EA2F720, B6337B9DBE08CD51, E6D8C0403B1A3B10, F91819856C862CCF);
		}

		::System::Void SetExtensionData(::Newtonsoft::Json::Serialization::JsonObjectContract* B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonProperty* E5FB7B2459A7C620, ::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::String* B397E558C3C05361, ::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::Serialization::JsonObjectContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::JsonReader*, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_SETEXTENSIONDATA_OFFSET))(this, B6337B9DBE08CD51, E5FB7B2459A7C620, E7463CBF5EA2F720, B397E558C3C05361, F16C4ECA8B1113D9);
		}

		::System::Boolean HasNoDefinedType(::Newtonsoft::Json::Serialization::JsonContract* B6337B9DBE08CD51)
		{
			return ((::System::Boolean(*)(::PVOID, ::Newtonsoft::Json::Serialization::JsonContract*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_HASNODEFINEDTYPE_OFFSET))(this, B6337B9DBE08CD51);
		}

		::System::Boolean CalculatePropertyDetails(::Newtonsoft::Json::Serialization::JsonProperty* E4A14B299BA7D990, ::Newtonsoft::Json::JsonConverter*& ED9D2168DE3622B2, ::Newtonsoft::Json::Serialization::JsonContainerContract* FAD3F5A65D3539D0, ::Newtonsoft::Json::Serialization::JsonProperty* E6D8C0403B1A3B10, ::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::Object* A729875DF9D84702, ::System::Boolean& E70BFA48DCC4A3F9, ::System::Object*& B369914EFD0DE513, ::Newtonsoft::Json::Serialization::JsonContract*& F9BFE214776AF923, ::System::Boolean& A9C4A111D10FCA32, ::System::Boolean& F151006C5E05DE97)
		{
			return ((::System::Boolean(*)(::PVOID, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::JsonConverter*&, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::JsonReader*, ::System::Object*, ::System::Boolean&, ::System::Object*&, ::Newtonsoft::Json::Serialization::JsonContract*&, ::System::Boolean&, ::System::Boolean&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CALCULATEPROPERTYDETAILS_OFFSET))(this, E4A14B299BA7D990, ED9D2168DE3622B2, FAD3F5A65D3539D0, E6D8C0403B1A3B10, E7463CBF5EA2F720, A729875DF9D84702, E70BFA48DCC4A3F9, B369914EFD0DE513, F9BFE214776AF923, A9C4A111D10FCA32, F151006C5E05DE97);
		}

		::System::Object* CreateNewObject(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::Newtonsoft::Json::Serialization::JsonObjectContract* F7A9DF401F1EDF4B, ::Newtonsoft::Json::Serialization::JsonProperty* E2120575150B1A6C, ::Newtonsoft::Json::Serialization::JsonProperty* E6D8C0403B1A3B10, ::System::String* F91819856C862CCF, ::System::Boolean& B12EC9D536FC4164)
		{
			return ((::System::Object*(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Serialization::JsonObjectContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::System::String*, ::System::Boolean&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CREATENEWOBJECT_OFFSET))(this, E7463CBF5EA2F720, F7A9DF401F1EDF4B, E2120575150B1A6C, E6D8C0403B1A3B10, F91819856C862CCF, B12EC9D536FC4164);
		}

		::System::Object* Deserialize(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::Type* EB78034AE57B0C88, ::System::Boolean A5617B5B7E528918)
		{
			return ((::System::Object*(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_DESERIALIZE_OFFSET))(this, E7463CBF5EA2F720, EB78034AE57B0C88, A5617B5B7E528918);
		}

		::System::Boolean SetPropertyValue(::Newtonsoft::Json::Serialization::JsonProperty* E4A14B299BA7D990, ::Newtonsoft::Json::JsonConverter* ED9D2168DE3622B2, ::Newtonsoft::Json::Serialization::JsonContainerContract* FAD3F5A65D3539D0, ::Newtonsoft::Json::Serialization::JsonProperty* E6D8C0403B1A3B10, ::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::Object* A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::PVOID, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::JsonConverter*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::JsonReader*, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_SETPROPERTYVALUE_OFFSET))(this, E4A14B299BA7D990, ED9D2168DE3622B2, FAD3F5A65D3539D0, E6D8C0403B1A3B10, E7463CBF5EA2F720, A729875DF9D84702);
		}

		::System::Boolean CheckPropertyName(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::String* B397E558C3C05361)
		{
			return ((::System::Boolean(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CHECKPROPERTYNAME_OFFSET))(this, E7463CBF5EA2F720, B397E558C3C05361);
		}

		::System::Collections::IDictionary* CreateNewDictionary(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::Newtonsoft::Json::Serialization::JsonDictionaryContract* B6337B9DBE08CD51, ::System::Boolean& B12EC9D536FC4164)
		{
			return ((::System::Collections::IDictionary*(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::Newtonsoft::Json::Serialization::JsonDictionaryContract*, ::System::Boolean&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALREADER_CREATENEWDICTIONARY_OFFSET))(this, E7463CBF5EA2F720, B6337B9DBE08CD51, B12EC9D536FC4164);
		}
	};
}
