#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/Serialization/JsonSerializerInternalBase.h"
#include "unitysdk/Newtonsoft/Json/DefaultValueHandling.h"
#include "unitysdk/Newtonsoft/Json/PreserveReferencesHandling.h"
#include "unitysdk/Newtonsoft/Json/TypeNameHandling.h"
#include "unitysdk/System/Nullable_1.h"

namespace Newtonsoft::Json { class JsonConverter; }
namespace Newtonsoft::Json { class JsonSerializer; }
namespace Newtonsoft::Json { class JsonWriter; }
namespace Newtonsoft::Json::Serialization { class JsonArrayContract; }
namespace Newtonsoft::Json::Serialization { class JsonContainerContract; }
namespace Newtonsoft::Json::Serialization { class JsonContract; }
namespace Newtonsoft::Json::Serialization { class JsonDictionaryContract; }
namespace Newtonsoft::Json::Serialization { class JsonDynamicContract; }
namespace Newtonsoft::Json::Serialization { class JsonISerializableContract; }
namespace Newtonsoft::Json::Serialization { class JsonObjectContract; }
namespace Newtonsoft::Json::Serialization { class JsonPrimitiveContract; }
namespace Newtonsoft::Json::Serialization { class JsonProperty; }
namespace Newtonsoft::Json::Serialization { class JsonSerializerProxy; }
namespace Newtonsoft::Json::Serialization { class JsonStringContract; }
namespace System { class Array; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections { class IDictionary; }
namespace System::Collections { class IEnumerable; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Dynamic { class IDynamicMetaObjectProvider; }
namespace System::Runtime::Serialization { class ISerializable; }

#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_CALCULATEPROPERTYVALUES_OFFSET UNITYSDK_OFFSET(0x1446F920)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_CHECKFORCIRCULARREFERENCE_OFFSET UNITYSDK_OFFSET(0x14470560)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_GETCONTRACTSAFE_OFFSET UNITYSDK_OFFSET(0x14470440)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_GETCONTRACT_OFFSET UNITYSDK_OFFSET(0x144718F0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_GETINTERNALSERIALIZER_OFFSET UNITYSDK_OFFSET(0x14473F50)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_GETPROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x14471990)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_GETREFERENCE_OFFSET UNITYSDK_OFFSET(0x14472B90)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_HANDLEERROR_OFFSET UNITYSDK_OFFSET(0x14470360)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_HASCREATORPARAMETER_OFFSET UNITYSDK_OFFSET(0x14472250)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_HASFLAG_1_OFFSET UNITYSDK_OFFSET(0x14472240)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_HASFLAG_2_OFFSET UNITYSDK_OFFSET(0x14476410)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_HASFLAG_OFFSET UNITYSDK_OFFSET(0x144721C0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_ISSPECIFIED_OFFSET UNITYSDK_OFFSET(0x14473BB0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_ONSERIALIZED_OFFSET UNITYSDK_OFFSET(0x14470BA0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_ONSERIALIZING_OFFSET UNITYSDK_OFFSET(0x1446F480)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_RESOLVEISREFERENCE_OFFSET UNITYSDK_OFFSET(0x144721D0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZECONVERTABLE_OFFSET UNITYSDK_OFFSET(0x144741C0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEDICTIONARY_OFFSET UNITYSDK_OFFSET(0x144754E0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEDYNAMIC_OFFSET UNITYSDK_OFFSET(0x1446E970)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEISERIALIZABLE_OFFSET UNITYSDK_OFFSET(0x14475ED0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZELIST_OFFSET UNITYSDK_OFFSET(0x14472DA0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEMULTIDIMENSIONALARRAY_1_OFFSET UNITYSDK_OFFSET(0x14473FC0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEMULTIDIMENSIONALARRAY_OFFSET UNITYSDK_OFFSET(0x14470EC0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEOBJECT_OFFSET UNITYSDK_OFFSET(0x144748A0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEPRIMITIVE_OFFSET UNITYSDK_OFFSET(0x144753A0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZESTRING_OFFSET UNITYSDK_OFFSET(0x14472A30)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEVALUE_OFFSET UNITYSDK_OFFSET(0x1446FE30)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x1442F770)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SHOULDSERIALIZE_OFFSET UNITYSDK_OFFSET(0x14473920)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SHOULDWRITEDYNAMICPROPERTY_OFFSET UNITYSDK_OFFSET(0x144704E0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SHOULDWRITEPROPERTY_OFFSET UNITYSDK_OFFSET(0x14473E40)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SHOULDWRITEREFERENCE_OFFSET UNITYSDK_OFFSET(0x14471440)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SHOULDWRITETYPE_OFFSET UNITYSDK_OFFSET(0x144725B0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_TRYCONVERTTOSTRING_OFFSET UNITYSDK_OFFSET(0x1446C280)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_WRITEOBJECTSTART_OFFSET UNITYSDK_OFFSET(0x1446F7A0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_WRITEREFERENCEIDPROPERTY_OFFSET UNITYSDK_OFFSET(0x14472300)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_WRITEREFERENCE_OFFSET UNITYSDK_OFFSET(0x14471600)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_WRITESTARTARRAY_OFFSET UNITYSDK_OFFSET(0x144735E0)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_WRITETYPEPROPERTY_OFFSET UNITYSDK_OFFSET(0x14472750)
#define NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER__CTOR_OFFSET UNITYSDK_OFFSET(0x144752B0)

namespace Newtonsoft::Json::Serialization
{
	inline static constexpr unsigned int JsonSerializerInternalWriter_TypeDefinitionIndex = 55517;

	class JsonSerializerInternalWriter : public ::Newtonsoft::Json::Serialization::JsonSerializerInternalBase
	{
	public:
		::System::Type* _rootType; // 0x38
		::System::Collections::Generic::List_1<::System::Object*>* _serializeStack; // 0x40
		::System::Int32 _rootLevel; // 0x48

		::System::Void _ctor(::Newtonsoft::Json::JsonSerializer* EC51B32D2808D557)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonSerializer*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER__CTOR_OFFSET))(this, EC51B32D2808D557);
		}

		::System::Void SerializeDynamic(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::System::Dynamic::IDynamicMetaObjectProvider* E195662459BB85EA, ::Newtonsoft::Json::Serialization::JsonDynamicContract* B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonProperty* E5FB7B2459A7C620, ::Newtonsoft::Json::Serialization::JsonContainerContract* EE18584B6AAE1D64, ::Newtonsoft::Json::Serialization::JsonProperty* E6D8C0403B1A3B10)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::System::Dynamic::IDynamicMetaObjectProvider*, ::Newtonsoft::Json::Serialization::JsonDynamicContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEDYNAMIC_OFFSET))(this, B206610914361C19, E195662459BB85EA, B6337B9DBE08CD51, E5FB7B2459A7C620, EE18584B6AAE1D64, E6D8C0403B1A3B10);
		}

		::System::Void SerializeMultidimensionalArray(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::System::Array* A9379432D16BBB8D, ::Newtonsoft::Json::Serialization::JsonArrayContract* B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonProperty* E5FB7B2459A7C620, ::System::Int32 FC143F7C6A5F62EC, ::Il2CppArray<::System::Int32>* A43396FD6302A16B)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::System::Array*, ::Newtonsoft::Json::Serialization::JsonArrayContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::System::Int32, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEMULTIDIMENSIONALARRAY_OFFSET))(this, B206610914361C19, A9379432D16BBB8D, B6337B9DBE08CD51, E5FB7B2459A7C620, FC143F7C6A5F62EC, A43396FD6302A16B);
		}

		::Newtonsoft::Json::Serialization::JsonContract* GetContractSafe(::System::Object* E195662459BB85EA)
		{
			return ((::Newtonsoft::Json::Serialization::JsonContract*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_GETCONTRACTSAFE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* GetPropertyName(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::System::Object* E72BDBB74FF9E4A2, ::Newtonsoft::Json::Serialization::JsonContract* B6337B9DBE08CD51, ::System::Boolean& BF44E870897A280F)
		{
			return ((::System::String*(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::System::Object*, ::Newtonsoft::Json::Serialization::JsonContract*, ::System::Boolean&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_GETPROPERTYNAME_OFFSET))(this, B206610914361C19, E72BDBB74FF9E4A2, B6337B9DBE08CD51, BF44E870897A280F);
		}

		::System::Boolean HasFlag(::Newtonsoft::Json::DefaultValueHandling E195662459BB85EA, ::Newtonsoft::Json::DefaultValueHandling BD376B44B1454F54)
		{
			return ((::System::Boolean(*)(::PVOID, ::Newtonsoft::Json::DefaultValueHandling, ::Newtonsoft::Json::DefaultValueHandling))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_HASFLAG_OFFSET))(this, E195662459BB85EA, BD376B44B1454F54);
		}

		::System::Void WriteObjectStart(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::System::Object* E195662459BB85EA, ::Newtonsoft::Json::Serialization::JsonContract* B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonProperty* E5FB7B2459A7C620, ::Newtonsoft::Json::Serialization::JsonContainerContract* EE18584B6AAE1D64, ::Newtonsoft::Json::Serialization::JsonProperty* E6D8C0403B1A3B10)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::System::Object*, ::Newtonsoft::Json::Serialization::JsonContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_WRITEOBJECTSTART_OFFSET))(this, B206610914361C19, E195662459BB85EA, B6337B9DBE08CD51, E5FB7B2459A7C620, EE18584B6AAE1D64, E6D8C0403B1A3B10);
		}

		::System::Void SerializeString(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::System::Object* E195662459BB85EA, ::Newtonsoft::Json::Serialization::JsonStringContract* B6337B9DBE08CD51)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::System::Object*, ::Newtonsoft::Json::Serialization::JsonStringContract*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZESTRING_OFFSET))(this, B206610914361C19, E195662459BB85EA, B6337B9DBE08CD51);
		}

		::System::Void OnSerialized(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::Newtonsoft::Json::Serialization::JsonContract* B6337B9DBE08CD51, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::Newtonsoft::Json::Serialization::JsonContract*, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_ONSERIALIZED_OFFSET))(this, B206610914361C19, B6337B9DBE08CD51, E195662459BB85EA);
		}

		::System::Boolean HasCreatorParameter(::Newtonsoft::Json::Serialization::JsonContainerContract* B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonProperty* E4A14B299BA7D990)
		{
			return ((::System::Boolean(*)(::PVOID, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_HASCREATORPARAMETER_OFFSET))(this, B6337B9DBE08CD51, E4A14B299BA7D990);
		}

		::System::String* GetReference(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::System::Object* E195662459BB85EA)
		{
			return ((::System::String*(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_GETREFERENCE_OFFSET))(this, B206610914361C19, E195662459BB85EA);
		}

		::System::Void SerializeList(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::System::Collections::IEnumerable* A9379432D16BBB8D, ::Newtonsoft::Json::Serialization::JsonArrayContract* B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonProperty* E5FB7B2459A7C620, ::Newtonsoft::Json::Serialization::JsonContainerContract* EE18584B6AAE1D64, ::Newtonsoft::Json::Serialization::JsonProperty* E6D8C0403B1A3B10)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::System::Collections::IEnumerable*, ::Newtonsoft::Json::Serialization::JsonArrayContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZELIST_OFFSET))(this, B206610914361C19, A9379432D16BBB8D, B6337B9DBE08CD51, E5FB7B2459A7C620, EE18584B6AAE1D64, E6D8C0403B1A3B10);
		}

		::System::Boolean WriteStartArray(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::System::Object* A9379432D16BBB8D, ::Newtonsoft::Json::Serialization::JsonArrayContract* B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonProperty* E5FB7B2459A7C620, ::Newtonsoft::Json::Serialization::JsonContainerContract* FAD3F5A65D3539D0, ::Newtonsoft::Json::Serialization::JsonProperty* E6D8C0403B1A3B10)
		{
			return ((::System::Boolean(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::System::Object*, ::Newtonsoft::Json::Serialization::JsonArrayContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_WRITESTARTARRAY_OFFSET))(this, B206610914361C19, A9379432D16BBB8D, B6337B9DBE08CD51, E5FB7B2459A7C620, FAD3F5A65D3539D0, E6D8C0403B1A3B10);
		}

		::System::Boolean HasFlag_1(::Newtonsoft::Json::PreserveReferencesHandling E195662459BB85EA, ::Newtonsoft::Json::PreserveReferencesHandling BD376B44B1454F54)
		{
			return ((::System::Boolean(*)(::PVOID, ::Newtonsoft::Json::PreserveReferencesHandling, ::Newtonsoft::Json::PreserveReferencesHandling))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_HASFLAG_1_OFFSET))(this, E195662459BB85EA, BD376B44B1454F54);
		}

		::System::Boolean CalculatePropertyValues(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::System::Object* E195662459BB85EA, ::Newtonsoft::Json::Serialization::JsonContainerContract* B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonProperty* E5FB7B2459A7C620, ::Newtonsoft::Json::Serialization::JsonProperty* E4A14B299BA7D990, ::Newtonsoft::Json::Serialization::JsonContract*& E573BB96C765DC87, ::System::Object*& FB9D83BD61510D14)
		{
			return ((::System::Boolean(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::System::Object*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContract*&, ::System::Object*&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_CALCULATEPROPERTYVALUES_OFFSET))(this, B206610914361C19, E195662459BB85EA, B6337B9DBE08CD51, E5FB7B2459A7C620, E4A14B299BA7D990, E573BB96C765DC87, FB9D83BD61510D14);
		}

		::System::Void Serialize(::Newtonsoft::Json::JsonWriter* B7D2A5389E536E2B, ::System::Object* E195662459BB85EA, ::System::Type* EB78034AE57B0C88)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::System::Object*, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZE_OFFSET))(this, B7D2A5389E536E2B, E195662459BB85EA, EB78034AE57B0C88);
		}

		::System::Boolean ShouldWriteDynamicProperty(::System::Object* FB9D83BD61510D14)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SHOULDWRITEDYNAMICPROPERTY_OFFSET))(this, FB9D83BD61510D14);
		}

		::System::Boolean IsSpecified(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::Newtonsoft::Json::Serialization::JsonProperty* E4A14B299BA7D990, ::System::Object* A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_ISSPECIFIED_OFFSET))(this, B206610914361C19, E4A14B299BA7D990, A729875DF9D84702);
		}

		::Newtonsoft::Json::Serialization::JsonContract* GetContract(::System::Object* E195662459BB85EA)
		{
			return ((::Newtonsoft::Json::Serialization::JsonContract*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_GETCONTRACT_OFFSET))(this, E195662459BB85EA);
		}

		::Newtonsoft::Json::Serialization::JsonSerializerProxy* GetInternalSerializer()
		{
			return ((::Newtonsoft::Json::Serialization::JsonSerializerProxy*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_GETINTERNALSERIALIZER_OFFSET))(this);
		}

		::System::Void WriteReferenceIdProperty(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::System::Type* F001312809ED3B48, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::System::Type*, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_WRITEREFERENCEIDPROPERTY_OFFSET))(this, B206610914361C19, F001312809ED3B48, E195662459BB85EA);
		}

		::System::Void HandleError(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::System::Int32 FC143F7C6A5F62EC)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::System::Int32))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_HANDLEERROR_OFFSET))(this, B206610914361C19, FC143F7C6A5F62EC);
		}

		::System::Boolean ShouldWriteProperty(::System::Object* FB9D83BD61510D14, ::Newtonsoft::Json::Serialization::JsonObjectContract* FAD3F5A65D3539D0, ::Newtonsoft::Json::Serialization::JsonProperty* E4A14B299BA7D990)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::Newtonsoft::Json::Serialization::JsonObjectContract*, ::Newtonsoft::Json::Serialization::JsonProperty*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SHOULDWRITEPROPERTY_OFFSET))(this, FB9D83BD61510D14, FAD3F5A65D3539D0, E4A14B299BA7D990);
		}

		::System::Void SerializeMultidimensionalArray_1(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::System::Array* A9379432D16BBB8D, ::Newtonsoft::Json::Serialization::JsonArrayContract* B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonProperty* E5FB7B2459A7C620, ::Newtonsoft::Json::Serialization::JsonContainerContract* EE18584B6AAE1D64, ::Newtonsoft::Json::Serialization::JsonProperty* E6D8C0403B1A3B10)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::System::Array*, ::Newtonsoft::Json::Serialization::JsonArrayContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEMULTIDIMENSIONALARRAY_1_OFFSET))(this, B206610914361C19, A9379432D16BBB8D, B6337B9DBE08CD51, E5FB7B2459A7C620, EE18584B6AAE1D64, E6D8C0403B1A3B10);
		}

		::System::Nullable_1<::System::Boolean> ResolveIsReference(::Newtonsoft::Json::Serialization::JsonContract* B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonProperty* E4A14B299BA7D990, ::Newtonsoft::Json::Serialization::JsonContainerContract* EE18584B6AAE1D64, ::Newtonsoft::Json::Serialization::JsonProperty* E6D8C0403B1A3B10)
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID, ::Newtonsoft::Json::Serialization::JsonContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_RESOLVEISREFERENCE_OFFSET))(this, B6337B9DBE08CD51, E4A14B299BA7D990, EE18584B6AAE1D64, E6D8C0403B1A3B10);
		}

		::System::Void SerializeConvertable(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::Newtonsoft::Json::JsonConverter* F91B945393ABE932, ::System::Object* E195662459BB85EA, ::Newtonsoft::Json::Serialization::JsonContract* B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonContainerContract* EE18584B6AAE1D64, ::Newtonsoft::Json::Serialization::JsonProperty* E6D8C0403B1A3B10)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::Newtonsoft::Json::JsonConverter*, ::System::Object*, ::Newtonsoft::Json::Serialization::JsonContract*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZECONVERTABLE_OFFSET))(this, B206610914361C19, F91B945393ABE932, E195662459BB85EA, B6337B9DBE08CD51, EE18584B6AAE1D64, E6D8C0403B1A3B10);
		}

		::System::Boolean ShouldSerialize(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::Newtonsoft::Json::Serialization::JsonProperty* E4A14B299BA7D990, ::System::Object* A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SHOULDSERIALIZE_OFFSET))(this, B206610914361C19, E4A14B299BA7D990, A729875DF9D84702);
		}

		::System::Void SerializeObject(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::System::Object* E195662459BB85EA, ::Newtonsoft::Json::Serialization::JsonObjectContract* B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonProperty* E5FB7B2459A7C620, ::Newtonsoft::Json::Serialization::JsonContainerContract* EE18584B6AAE1D64, ::Newtonsoft::Json::Serialization::JsonProperty* E6D8C0403B1A3B10)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::System::Object*, ::Newtonsoft::Json::Serialization::JsonObjectContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEOBJECT_OFFSET))(this, B206610914361C19, E195662459BB85EA, B6337B9DBE08CD51, E5FB7B2459A7C620, EE18584B6AAE1D64, E6D8C0403B1A3B10);
		}

		::System::Void SerializeValue(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::System::Object* E195662459BB85EA, ::Newtonsoft::Json::Serialization::JsonContract* E603E073B2D756D0, ::Newtonsoft::Json::Serialization::JsonProperty* E5FB7B2459A7C620, ::Newtonsoft::Json::Serialization::JsonContainerContract* FAD3F5A65D3539D0, ::Newtonsoft::Json::Serialization::JsonProperty* E6D8C0403B1A3B10)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::System::Object*, ::Newtonsoft::Json::Serialization::JsonContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEVALUE_OFFSET))(this, B206610914361C19, E195662459BB85EA, E603E073B2D756D0, E5FB7B2459A7C620, FAD3F5A65D3539D0, E6D8C0403B1A3B10);
		}

		::System::Boolean HasFlag_2(::Newtonsoft::Json::TypeNameHandling E195662459BB85EA, ::Newtonsoft::Json::TypeNameHandling BD376B44B1454F54)
		{
			return ((::System::Boolean(*)(::PVOID, ::Newtonsoft::Json::TypeNameHandling, ::Newtonsoft::Json::TypeNameHandling))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_HASFLAG_2_OFFSET))(this, E195662459BB85EA, BD376B44B1454F54);
		}

		::System::Void SerializeISerializable(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::System::Runtime::Serialization::ISerializable* E195662459BB85EA, ::Newtonsoft::Json::Serialization::JsonISerializableContract* B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonProperty* E5FB7B2459A7C620, ::Newtonsoft::Json::Serialization::JsonContainerContract* EE18584B6AAE1D64, ::Newtonsoft::Json::Serialization::JsonProperty* E6D8C0403B1A3B10)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::System::Runtime::Serialization::ISerializable*, ::Newtonsoft::Json::Serialization::JsonISerializableContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEISERIALIZABLE_OFFSET))(this, B206610914361C19, E195662459BB85EA, B6337B9DBE08CD51, E5FB7B2459A7C620, EE18584B6AAE1D64, E6D8C0403B1A3B10);
		}

		static ::System::Boolean TryConvertToString(::System::Object* E195662459BB85EA, ::System::Type* F001312809ED3B48, ::System::String*& F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::System::Object*, ::System::Type*, ::System::String*&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_TRYCONVERTTOSTRING_OFFSET))(E195662459BB85EA, F001312809ED3B48, F26414C46C419C55);
		}

		::System::Boolean CheckForCircularReference(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::System::Object* E195662459BB85EA, ::Newtonsoft::Json::Serialization::JsonProperty* E4A14B299BA7D990, ::Newtonsoft::Json::Serialization::JsonContract* B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonContainerContract* FAD3F5A65D3539D0, ::Newtonsoft::Json::Serialization::JsonProperty* E6D8C0403B1A3B10)
		{
			return ((::System::Boolean(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::System::Object*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContract*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_CHECKFORCIRCULARREFERENCE_OFFSET))(this, B206610914361C19, E195662459BB85EA, E4A14B299BA7D990, B6337B9DBE08CD51, FAD3F5A65D3539D0, E6D8C0403B1A3B10);
		}

		::System::Void WriteReference(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_WRITEREFERENCE_OFFSET))(this, B206610914361C19, E195662459BB85EA);
		}

		::System::Void WriteTypeProperty(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_WRITETYPEPROPERTY_OFFSET))(this, B206610914361C19, F001312809ED3B48);
		}

		::System::Void SerializePrimitive(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::System::Object* E195662459BB85EA, ::Newtonsoft::Json::Serialization::JsonPrimitiveContract* B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonProperty* E5FB7B2459A7C620, ::Newtonsoft::Json::Serialization::JsonContainerContract* FAD3F5A65D3539D0, ::Newtonsoft::Json::Serialization::JsonProperty* E6D8C0403B1A3B10)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::System::Object*, ::Newtonsoft::Json::Serialization::JsonPrimitiveContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEPRIMITIVE_OFFSET))(this, B206610914361C19, E195662459BB85EA, B6337B9DBE08CD51, E5FB7B2459A7C620, FAD3F5A65D3539D0, E6D8C0403B1A3B10);
		}

		::System::Void SerializeDictionary(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::System::Collections::IDictionary* A9379432D16BBB8D, ::Newtonsoft::Json::Serialization::JsonDictionaryContract* B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonProperty* E5FB7B2459A7C620, ::Newtonsoft::Json::Serialization::JsonContainerContract* EE18584B6AAE1D64, ::Newtonsoft::Json::Serialization::JsonProperty* E6D8C0403B1A3B10)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::System::Collections::IDictionary*, ::Newtonsoft::Json::Serialization::JsonDictionaryContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SERIALIZEDICTIONARY_OFFSET))(this, B206610914361C19, A9379432D16BBB8D, B6337B9DBE08CD51, E5FB7B2459A7C620, EE18584B6AAE1D64, E6D8C0403B1A3B10);
		}

		::System::Boolean ShouldWriteReference(::System::Object* E195662459BB85EA, ::Newtonsoft::Json::Serialization::JsonProperty* E4A14B299BA7D990, ::Newtonsoft::Json::Serialization::JsonContract* E603E073B2D756D0, ::Newtonsoft::Json::Serialization::JsonContainerContract* EE18584B6AAE1D64, ::Newtonsoft::Json::Serialization::JsonProperty* E6D8C0403B1A3B10)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContract*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SHOULDWRITEREFERENCE_OFFSET))(this, E195662459BB85EA, E4A14B299BA7D990, E603E073B2D756D0, EE18584B6AAE1D64, E6D8C0403B1A3B10);
		}

		::System::Boolean ShouldWriteType(::Newtonsoft::Json::TypeNameHandling B9689522D8D88951, ::Newtonsoft::Json::Serialization::JsonContract* B6337B9DBE08CD51, ::Newtonsoft::Json::Serialization::JsonProperty* E5FB7B2459A7C620, ::Newtonsoft::Json::Serialization::JsonContainerContract* FAD3F5A65D3539D0, ::Newtonsoft::Json::Serialization::JsonProperty* E6D8C0403B1A3B10)
		{
			return ((::System::Boolean(*)(::PVOID, ::Newtonsoft::Json::TypeNameHandling, ::Newtonsoft::Json::Serialization::JsonContract*, ::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonContainerContract*, ::Newtonsoft::Json::Serialization::JsonProperty*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_SHOULDWRITETYPE_OFFSET))(this, B9689522D8D88951, B6337B9DBE08CD51, E5FB7B2459A7C620, FAD3F5A65D3539D0, E6D8C0403B1A3B10);
		}

		::System::Void OnSerializing(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::Newtonsoft::Json::Serialization::JsonContract* B6337B9DBE08CD51, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::Newtonsoft::Json::Serialization::JsonContract*, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_JSONSERIALIZERINTERNALWRITER_ONSERIALIZING_OFFSET))(this, B206610914361C19, B6337B9DBE08CD51, E195662459BB85EA);
		}
	};
}
