#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/MemberSerialization.h"
#include "unitysdk/System/Reflection/BindingFlags.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace Newtonsoft::Json { class DefaultJsonNameTable; }
namespace Newtonsoft::Json { class JsonConverter; }
namespace Newtonsoft::Json::Serialization { class IContractResolver; }
namespace Newtonsoft::Json::Serialization { class IValueProvider; }
namespace Newtonsoft::Json::Serialization { class JsonArrayContract; }
namespace Newtonsoft::Json::Serialization { class JsonContract; }
namespace Newtonsoft::Json::Serialization { class JsonDictionaryContract; }
namespace Newtonsoft::Json::Serialization { class JsonDynamicContract; }
namespace Newtonsoft::Json::Serialization { class JsonISerializableContract; }
namespace Newtonsoft::Json::Serialization { class JsonLinqContract; }
namespace Newtonsoft::Json::Serialization { class JsonObjectContract; }
namespace Newtonsoft::Json::Serialization { class JsonPrimitiveContract; }
namespace Newtonsoft::Json::Serialization { class JsonProperty; }
namespace Newtonsoft::Json::Serialization { class JsonPropertyCollection; }
namespace Newtonsoft::Json::Serialization { class JsonStringContract; }
namespace Newtonsoft::Json::Serialization { class NamingStrategy; }
namespace Newtonsoft::Json::Serialization { class SerializationCallback; }
namespace Newtonsoft::Json::Serialization { class SerializationErrorCallback; }
namespace Newtonsoft::Json::Utilities { template <typename T1, typename T2> class ThreadSafeStore_2; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Func_1; }
namespace System { template <typename T> class Predicate_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Reflection { class ConstructorInfo; }
namespace System::Reflection { class MemberInfo; }
namespace System::Reflection { class MethodInfo; }
namespace System::Reflection { class ParameterInfo; }

#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CANCONVERTTOSTRING_OFFSET UNITYSDK_OFFSET(0x143EC220)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CREATEARRAYCONTRACT_OFFSET UNITYSDK_OFFSET(0x143EED90)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CREATECONSTRUCTORPARAMETERS_OFFSET UNITYSDK_OFFSET(0x143F2CD0)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CREATECONTRACT_OFFSET UNITYSDK_OFFSET(0x143EBB00)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CREATEDICTIONARYCONTRACT_OFFSET UNITYSDK_OFFSET(0x143F44F0)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CREATEDYNAMICCONTRACT_OFFSET UNITYSDK_OFFSET(0x143EC9D0)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CREATEISERIALIZABLECONTRACT_OFFSET UNITYSDK_OFFSET(0x143F2AC0)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CREATELINQCONTRACT_OFFSET UNITYSDK_OFFSET(0x143F6410)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CREATEMEMBERVALUEPROVIDER_OFFSET UNITYSDK_OFFSET(0x143F6360)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CREATEOBJECTCONTRACT_OFFSET UNITYSDK_OFFSET(0x143F39A0)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CREATEPRIMITIVECONTRACT_OFFSET UNITYSDK_OFFSET(0x143F6490)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CREATEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x143F6720)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CREATEPROPERTYFROMCONSTRUCTORPARAMETER_OFFSET UNITYSDK_OFFSET(0x143F05A0)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x143ED370)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CREATESHOULDSERIALIZETEST_OFFSET UNITYSDK_OFFSET(0x143EDF20)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CREATESTRINGCONTRACT_OFFSET UNITYSDK_OFFSET(0x143F27B0)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_FILTERMEMBERS_OFFSET UNITYSDK_OFFSET(0x143ED090)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GETATTRIBUTECONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x143EF020)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GETCALLBACKMETHODSFORTYPE_OFFSET UNITYSDK_OFFSET(0x143F4F20)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GETCLASSHIERARCHYFORTYPE_OFFSET UNITYSDK_OFFSET(0x143F2EB0)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GETCLRTYPEFULLNAME_OFFSET UNITYSDK_OFFSET(0x143EEA90)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GETDEFAULTCREATOR_OFFSET UNITYSDK_OFFSET(0x143F32D0)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GETEXTENSIONDATAMEMBERFORTYPE_OFFSET UNITYSDK_OFFSET(0x143F3830)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GETIMMUTABLECONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x143F4200)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GETNAMETABLE_OFFSET UNITYSDK_OFFSET(0x143ED080)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GETPARAMETERIZEDCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x143F28A0)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GETRESOLVEDPROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x143EBAE0)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GETSERIALIZABLEMEMBERS_OFFSET UNITYSDK_OFFSET(0x143F0870)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GET_DEFAULTMEMBERSSEARCHFLAGS_OFFSET UNITYSDK_OFFSET(0x143F6C50)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GET_IGNOREISSPECIFIEDMEMBERS_OFFSET UNITYSDK_OFFSET(0x143F2A70)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GET_IGNORESERIALIZABLEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x143EED30)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GET_IGNORESERIALIZABLEINTERFACE_OFFSET UNITYSDK_OFFSET(0x143F6710)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GET_IGNORESHOULDSERIALIZEMEMBERS_OFFSET UNITYSDK_OFFSET(0x143F2AB0)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x143F37D0)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GET_NAMINGSTRATEGY_OFFSET UNITYSDK_OFFSET(0x143F4F10)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GET_SERIALIZECOMPILERGENERATEDMEMBERS_OFFSET UNITYSDK_OFFSET(0x143EF7F0)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_INITIALIZECONTRACT_OFFSET UNITYSDK_OFFSET(0x143ECD10)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_ISCONCURRENTOROBSERVABLECOLLECTION_OFFSET UNITYSDK_OFFSET(0x143EC670)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_ISICONVERTIBLE_OFFSET UNITYSDK_OFFSET(0x143EC2F0)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_ISJSONPRIMITIVETYPE_OFFSET UNITYSDK_OFFSET(0x143EBF80)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_ISVALIDCALLBACK_OFFSET UNITYSDK_OFFSET(0x143F5A80)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_MATCHPROPERTY_OFFSET UNITYSDK_OFFSET(0x143F2E70)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_RESOLVECALLBACKMETHODS_OFFSET UNITYSDK_OFFSET(0x143F3390)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_RESOLVECONTRACTCONVERTER_OFFSET UNITYSDK_OFFSET(0x143F0560)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_RESOLVECONTRACT_OFFSET UNITYSDK_OFFSET(0x143EF790)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_RESOLVEDICTIONARYKEY_OFFSET UNITYSDK_OFFSET(0x143F2850)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_RESOLVEEXTENSIONDATANAME_OFFSET UNITYSDK_OFFSET(0x143F2A80)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_RESOLVEPROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x143F3800)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_SETEXTENSIONDATADELEGATES_OFFSET UNITYSDK_OFFSET(0x143EF800)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_SETISSPECIFIEDACTIONS_OFFSET UNITYSDK_OFFSET(0x143EE100)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_SETPROPERTYSETTINGSFROMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x143ED720)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_SET_DEFAULTMEMBERSSEARCHFLAGS_OFFSET UNITYSDK_OFFSET(0x143F3060)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_SET_IGNORESERIALIZABLEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x143F0590)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_SET_NAMINGSTRATEGY_OFFSET UNITYSDK_OFFSET(0x143F28F0)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_SHOULDSERIALIZEENTITYMEMBER_OFFSET UNITYSDK_OFFSET(0x143F6580)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_SHOULDSKIPDESERIALIZED_OFFSET UNITYSDK_OFFSET(0x143EC4D0)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_SHOULDSKIPSERIALIZING_OFFSET UNITYSDK_OFFSET(0x143F3070)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_THROWUNABLETOSERIALIZEERROR_OFFSET UNITYSDK_OFFSET(0x143F29E0)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER__CCTOR_OFFSET UNITYSDK_OFFSET(0x143F49E0)
#define NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER__CTOR_OFFSET UNITYSDK_OFFSET(0x143F2910)

namespace Newtonsoft::Json::Serialization
{
	inline static constexpr unsigned int DefaultContractResolver_TypeDefinitionIndex = 55363;

	class DefaultContractResolver : public ::System::Object
	{
	public:
		static ::Il2CppArray<::Newtonsoft::Json::JsonConverter*>** StaticGet_BuiltInConverters()
		{
			return (::Il2CppArray<::Newtonsoft::Json::JsonConverter*>**)Il2CppClass::FromTypeDefinitionIndex(DefaultContractResolver_TypeDefinitionIndex)->GetStaticField(0x24B58, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_BlacklistedTypeNames()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(DefaultContractResolver_TypeDefinitionIndex)->GetStaticField(0x24B60, 2);
		}
		static ::Newtonsoft::Json::Serialization::IContractResolver** StaticGet__instance()
		{
			return (::Newtonsoft::Json::Serialization::IContractResolver**)Il2CppClass::FromTypeDefinitionIndex(DefaultContractResolver_TypeDefinitionIndex)->GetStaticField(0x24B68, 2);
		}
		::Newtonsoft::Json::Serialization::NamingStrategy* _NamingStrategy_k__BackingField; // 0x10
		::Newtonsoft::Json::DefaultJsonNameTable* _nameTable; // 0x18
		::Newtonsoft::Json::Utilities::ThreadSafeStore_2<::System::Type*, ::Newtonsoft::Json::Serialization::JsonContract*>* _contractCache; // 0x20
		::System::Reflection::BindingFlags _DefaultMembersSearchFlags_k__BackingField; // 0x28
		::System::Boolean _SerializeCompilerGeneratedMembers_k__BackingField; // 0x2C
		::System::Boolean _IgnoreIsSpecifiedMembers_k__BackingField; // 0x2D
		::System::Boolean _IgnoreShouldSerializeMembers_k__BackingField; // 0x2E
		::System::Boolean _IgnoreSerializableAttribute_k__BackingField; // 0x2F
		::System::Boolean _IgnoreSerializableInterface_k__BackingField; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER__CCTOR_OFFSET))();
		}

		::System::String* GetResolvedPropertyName(::System::String* B2CD6F0768FA5797)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GETRESOLVEDPROPERTYNAME_OFFSET))(this, B2CD6F0768FA5797);
		}

		::Newtonsoft::Json::Serialization::JsonContract* CreateContract(::System::Type* EB78034AE57B0C88)
		{
			return ((::Newtonsoft::Json::Serialization::JsonContract*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CREATECONTRACT_OFFSET))(this, EB78034AE57B0C88);
		}

		static ::System::Boolean ShouldSkipDeserialized(::System::Type* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_SHOULDSKIPDESERIALIZED_OFFSET))(E3528DD04464D710);
		}

		::Newtonsoft::Json::Serialization::JsonDynamicContract* CreateDynamicContract(::System::Type* EB78034AE57B0C88)
		{
			return ((::Newtonsoft::Json::Serialization::JsonDynamicContract*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CREATEDYNAMICCONTRACT_OFFSET))(this, EB78034AE57B0C88);
		}

		::Newtonsoft::Json::DefaultJsonNameTable* GetNameTable()
		{
			return ((::Newtonsoft::Json::DefaultJsonNameTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GETNAMETABLE_OFFSET))(this);
		}

		static ::System::Boolean FilterMembers(::System::Reflection::MemberInfo* E5FB7B2459A7C620)
		{
			return ((::System::Boolean(*)(::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_FILTERMEMBERS_OFFSET))(E5FB7B2459A7C620);
		}

		::Newtonsoft::Json::Serialization::JsonProperty* CreateProperty(::System::Reflection::MemberInfo* E5FB7B2459A7C620, ::Newtonsoft::Json::MemberSerialization FB7DC04E5118E1CE)
		{
			return ((::Newtonsoft::Json::Serialization::JsonProperty*(*)(::PVOID, ::System::Reflection::MemberInfo*, ::Newtonsoft::Json::MemberSerialization))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CREATEPROPERTY_OFFSET))(this, E5FB7B2459A7C620, FB7DC04E5118E1CE);
		}

		::System::Void SetPropertySettingsFromAttributes(::Newtonsoft::Json::Serialization::JsonProperty* E4A14B299BA7D990, ::System::Object* EC9F1F8267D99B12, ::System::String* E72BDBB74FF9E4A2, ::System::Type* AD510888E13A43E9, ::Newtonsoft::Json::MemberSerialization FB7DC04E5118E1CE, ::System::Boolean& B9DD42F4C1281E33)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::Serialization::JsonProperty*, ::System::Object*, ::System::String*, ::System::Type*, ::Newtonsoft::Json::MemberSerialization, ::System::Boolean&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_SETPROPERTYSETTINGSFROMATTRIBUTES_OFFSET))(this, E4A14B299BA7D990, EC9F1F8267D99B12, E72BDBB74FF9E4A2, AD510888E13A43E9, FB7DC04E5118E1CE, B9DD42F4C1281E33);
		}

		static ::System::Boolean IsJsonPrimitiveType(::System::Type* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_ISJSONPRIMITIVETYPE_OFFSET))(E3528DD04464D710);
		}

		static ::System::String* GetClrTypeFullName(::System::Type* F001312809ED3B48)
		{
			return ((::System::String*(*)(::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GETCLRTYPEFULLNAME_OFFSET))(F001312809ED3B48);
		}

		::System::Boolean get_IgnoreSerializableAttribute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GET_IGNORESERIALIZABLEATTRIBUTE_OFFSET))(this);
		}

		::System::Void SetIsSpecifiedActions(::Newtonsoft::Json::Serialization::JsonProperty* E4A14B299BA7D990, ::System::Reflection::MemberInfo* E5FB7B2459A7C620, ::System::Boolean B9DD42F4C1281E33)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::Serialization::JsonProperty*, ::System::Reflection::MemberInfo*, ::System::Boolean))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_SETISSPECIFIEDACTIONS_OFFSET))(this, E4A14B299BA7D990, E5FB7B2459A7C620, B9DD42F4C1281E33);
		}

		::Newtonsoft::Json::Serialization::JsonArrayContract* CreateArrayContract(::System::Type* EB78034AE57B0C88)
		{
			return ((::Newtonsoft::Json::Serialization::JsonArrayContract*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CREATEARRAYCONTRACT_OFFSET))(this, EB78034AE57B0C88);
		}

		static ::System::Boolean CanConvertToString(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CANCONVERTTOSTRING_OFFSET))(F001312809ED3B48);
		}

		::Newtonsoft::Json::Serialization::JsonContract* ResolveContract(::System::Type* F001312809ED3B48)
		{
			return ((::Newtonsoft::Json::Serialization::JsonContract*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_RESOLVECONTRACT_OFFSET))(this, F001312809ED3B48);
		}

		::System::Boolean get_SerializeCompilerGeneratedMembers()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GET_SERIALIZECOMPILERGENERATEDMEMBERS_OFFSET))(this);
		}

		static ::System::Void SetExtensionDataDelegates(::Newtonsoft::Json::Serialization::JsonObjectContract* B6337B9DBE08CD51, ::System::Reflection::MemberInfo* E5FB7B2459A7C620)
		{
			return ((::System::Void(*)(::Newtonsoft::Json::Serialization::JsonObjectContract*, ::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_SETEXTENSIONDATADELEGATES_OFFSET))(B6337B9DBE08CD51, E5FB7B2459A7C620);
		}

		static ::System::Boolean IsConcurrentOrObservableCollection(::System::Type* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_ISCONCURRENTOROBSERVABLECOLLECTION_OFFSET))(E3528DD04464D710);
		}

		::Newtonsoft::Json::JsonConverter* ResolveContractConverter(::System::Type* EB78034AE57B0C88)
		{
			return ((::Newtonsoft::Json::JsonConverter*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_RESOLVECONTRACTCONVERTER_OFFSET))(this, EB78034AE57B0C88);
		}

		::System::Void set_IgnoreSerializableAttribute(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_SET_IGNORESERIALIZABLEATTRIBUTE_OFFSET))(this, E195662459BB85EA);
		}

		::Newtonsoft::Json::Serialization::JsonProperty* CreatePropertyFromConstructorParameter(::Newtonsoft::Json::Serialization::JsonProperty* AA40D1DBB186A2C0, ::System::Reflection::ParameterInfo* EDB813C43DC33782)
		{
			return ((::Newtonsoft::Json::Serialization::JsonProperty*(*)(::PVOID, ::Newtonsoft::Json::Serialization::JsonProperty*, ::System::Reflection::ParameterInfo*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CREATEPROPERTYFROMCONSTRUCTORPARAMETER_OFFSET))(this, AA40D1DBB186A2C0, EDB813C43DC33782);
		}

		::System::Reflection::ConstructorInfo* GetAttributeConstructor(::System::Type* EB78034AE57B0C88)
		{
			return ((::System::Reflection::ConstructorInfo*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GETATTRIBUTECONSTRUCTOR_OFFSET))(this, EB78034AE57B0C88);
		}

		::System::Collections::Generic::List_1<::System::Reflection::MemberInfo*>* GetSerializableMembers(::System::Type* EB78034AE57B0C88)
		{
			return ((::System::Collections::Generic::List_1<::System::Reflection::MemberInfo*>*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GETSERIALIZABLEMEMBERS_OFFSET))(this, EB78034AE57B0C88);
		}

		::Newtonsoft::Json::Serialization::JsonStringContract* CreateStringContract(::System::Type* EB78034AE57B0C88)
		{
			return ((::Newtonsoft::Json::Serialization::JsonStringContract*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CREATESTRINGCONTRACT_OFFSET))(this, EB78034AE57B0C88);
		}

		::System::String* ResolveDictionaryKey(::System::String* B057202BFB9B00A1)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_RESOLVEDICTIONARYKEY_OFFSET))(this, B057202BFB9B00A1);
		}

		::System::Reflection::ConstructorInfo* GetParameterizedConstructor(::System::Type* EB78034AE57B0C88)
		{
			return ((::System::Reflection::ConstructorInfo*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GETPARAMETERIZEDCONSTRUCTOR_OFFSET))(this, EB78034AE57B0C88);
		}

		::System::Void set_NamingStrategy(::Newtonsoft::Json::Serialization::NamingStrategy* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::Serialization::NamingStrategy*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_SET_NAMINGSTRATEGY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Predicate_1<::System::Object*>* CreateShouldSerializeTest(::System::Reflection::MemberInfo* E5FB7B2459A7C620)
		{
			return ((::System::Predicate_1<::System::Object*>*(*)(::PVOID, ::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CREATESHOULDSERIALIZETEST_OFFSET))(this, E5FB7B2459A7C620);
		}

		static ::System::Void ThrowUnableToSerializeError(::System::Object* F16C4ECA8B1113D9, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_THROWUNABLETOSERIALIZEERROR_OFFSET))(F16C4ECA8B1113D9, EFF8DE3240CAF48C);
		}

		::System::Boolean get_IgnoreIsSpecifiedMembers()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GET_IGNOREISSPECIFIEDMEMBERS_OFFSET))(this);
		}

		::System::String* ResolveExtensionDataName(::System::String* BF977A59CD89BA18)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_RESOLVEEXTENSIONDATANAME_OFFSET))(this, BF977A59CD89BA18);
		}

		::System::Boolean get_IgnoreShouldSerializeMembers()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GET_IGNORESHOULDSERIALIZEMEMBERS_OFFSET))(this);
		}

		::Newtonsoft::Json::Serialization::JsonISerializableContract* CreateISerializableContract(::System::Type* EB78034AE57B0C88)
		{
			return ((::Newtonsoft::Json::Serialization::JsonISerializableContract*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CREATEISERIALIZABLECONTRACT_OFFSET))(this, EB78034AE57B0C88);
		}

		::System::Collections::Generic::IList_1<::Newtonsoft::Json::Serialization::JsonProperty*>* CreateConstructorParameters(::System::Reflection::ConstructorInfo* A9BB9F2E02C92644, ::Newtonsoft::Json::Serialization::JsonPropertyCollection* F5549ABE6B11A38F)
		{
			return ((::System::Collections::Generic::IList_1<::Newtonsoft::Json::Serialization::JsonProperty*>*(*)(::PVOID, ::System::Reflection::ConstructorInfo*, ::Newtonsoft::Json::Serialization::JsonPropertyCollection*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CREATECONSTRUCTORPARAMETERS_OFFSET))(this, A9BB9F2E02C92644, F5549ABE6B11A38F);
		}

		::System::Collections::Generic::List_1<::System::Type*>* GetClassHierarchyForType(::System::Type* F001312809ED3B48)
		{
			return ((::System::Collections::Generic::List_1<::System::Type*>*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GETCLASSHIERARCHYFORTYPE_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void set_DefaultMembersSearchFlags(::System::Reflection::BindingFlags E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_SET_DEFAULTMEMBERSSEARCHFLAGS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean ShouldSkipSerializing(::System::Type* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_SHOULDSKIPSERIALIZING_OFFSET))(E3528DD04464D710);
		}

		::System::Void InitializeContract(::Newtonsoft::Json::Serialization::JsonContract* B6337B9DBE08CD51)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::Serialization::JsonContract*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_INITIALIZECONTRACT_OFFSET))(this, B6337B9DBE08CD51);
		}

		static ::Newtonsoft::Json::Serialization::IContractResolver* get_Instance()
		{
			return ((::Newtonsoft::Json::Serialization::IContractResolver*(*)())((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GET_INSTANCE_OFFSET))();
		}

		::System::String* ResolvePropertyName(::System::String* B2CD6F0768FA5797)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_RESOLVEPROPERTYNAME_OFFSET))(this, B2CD6F0768FA5797);
		}

		::System::Reflection::MemberInfo* GetExtensionDataMemberForType(::System::Type* F001312809ED3B48)
		{
			return ((::System::Reflection::MemberInfo*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GETEXTENSIONDATAMEMBERFORTYPE_OFFSET))(this, F001312809ED3B48);
		}

		::Newtonsoft::Json::Serialization::JsonObjectContract* CreateObjectContract(::System::Type* EB78034AE57B0C88)
		{
			return ((::Newtonsoft::Json::Serialization::JsonObjectContract*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CREATEOBJECTCONTRACT_OFFSET))(this, EB78034AE57B0C88);
		}

		::Newtonsoft::Json::Serialization::JsonDictionaryContract* CreateDictionaryContract(::System::Type* EB78034AE57B0C88)
		{
			return ((::Newtonsoft::Json::Serialization::JsonDictionaryContract*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CREATEDICTIONARYCONTRACT_OFFSET))(this, EB78034AE57B0C88);
		}

		::Newtonsoft::Json::Serialization::JsonProperty* MatchProperty(::Newtonsoft::Json::Serialization::JsonPropertyCollection* F1157D99D6AB4BDA, ::System::String* E72BDBB74FF9E4A2, ::System::Type* F001312809ED3B48)
		{
			return ((::Newtonsoft::Json::Serialization::JsonProperty*(*)(::PVOID, ::Newtonsoft::Json::Serialization::JsonPropertyCollection*, ::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_MATCHPROPERTY_OFFSET))(this, F1157D99D6AB4BDA, E72BDBB74FF9E4A2, F001312809ED3B48);
		}

		::System::Reflection::ConstructorInfo* GetImmutableConstructor(::System::Type* EB78034AE57B0C88, ::Newtonsoft::Json::Serialization::JsonPropertyCollection* F5549ABE6B11A38F)
		{
			return ((::System::Reflection::ConstructorInfo*(*)(::PVOID, ::System::Type*, ::Newtonsoft::Json::Serialization::JsonPropertyCollection*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GETIMMUTABLECONSTRUCTOR_OFFSET))(this, EB78034AE57B0C88, F5549ABE6B11A38F);
		}

		::Newtonsoft::Json::Serialization::NamingStrategy* get_NamingStrategy()
		{
			return ((::Newtonsoft::Json::Serialization::NamingStrategy*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GET_NAMINGSTRATEGY_OFFSET))(this);
		}

		::System::Void GetCallbackMethodsForType(::System::Type* F001312809ED3B48, ::System::Collections::Generic::List_1<::Newtonsoft::Json::Serialization::SerializationCallback*>*& E24672BC7583793B, ::System::Collections::Generic::List_1<::Newtonsoft::Json::Serialization::SerializationCallback*>*& E20758742F57E29D, ::System::Collections::Generic::List_1<::Newtonsoft::Json::Serialization::SerializationCallback*>*& A8E695B15DA510D3, ::System::Collections::Generic::List_1<::Newtonsoft::Json::Serialization::SerializationCallback*>*& E3F12BE13B64E7F3, ::System::Collections::Generic::List_1<::Newtonsoft::Json::Serialization::SerializationErrorCallback*>*& FA7AA14D0D68A422)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Collections::Generic::List_1<::Newtonsoft::Json::Serialization::SerializationCallback*>*&, ::System::Collections::Generic::List_1<::Newtonsoft::Json::Serialization::SerializationCallback*>*&, ::System::Collections::Generic::List_1<::Newtonsoft::Json::Serialization::SerializationCallback*>*&, ::System::Collections::Generic::List_1<::Newtonsoft::Json::Serialization::SerializationCallback*>*&, ::System::Collections::Generic::List_1<::Newtonsoft::Json::Serialization::SerializationErrorCallback*>*&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GETCALLBACKMETHODSFORTYPE_OFFSET))(this, F001312809ED3B48, E24672BC7583793B, E20758742F57E29D, A8E695B15DA510D3, E3F12BE13B64E7F3, FA7AA14D0D68A422);
		}

		static ::System::Boolean IsIConvertible(::System::Type* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_ISICONVERTIBLE_OFFSET))(E3528DD04464D710);
		}

		static ::System::Boolean IsValidCallback(::System::Reflection::MethodInfo* E9D95F37F8454EEA, ::Il2CppArray<::System::Reflection::ParameterInfo*>* ADEAA7EFA6EC9F9F, ::System::Type* ED5F29B69B31EE9A, ::System::Reflection::MethodInfo* F8E907471B0B25E6, ::System::Type*& BDB599CAC1400EC6)
		{
			return ((::System::Boolean(*)(::System::Reflection::MethodInfo*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, ::System::Type*, ::System::Reflection::MethodInfo*, ::System::Type*&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_ISVALIDCALLBACK_OFFSET))(E9D95F37F8454EEA, ADEAA7EFA6EC9F9F, ED5F29B69B31EE9A, F8E907471B0B25E6, BDB599CAC1400EC6);
		}

		::Newtonsoft::Json::Serialization::IValueProvider* CreateMemberValueProvider(::System::Reflection::MemberInfo* E5FB7B2459A7C620)
		{
			return ((::Newtonsoft::Json::Serialization::IValueProvider*(*)(::PVOID, ::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CREATEMEMBERVALUEPROVIDER_OFFSET))(this, E5FB7B2459A7C620);
		}

		::Newtonsoft::Json::Serialization::JsonLinqContract* CreateLinqContract(::System::Type* EB78034AE57B0C88)
		{
			return ((::Newtonsoft::Json::Serialization::JsonLinqContract*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CREATELINQCONTRACT_OFFSET))(this, EB78034AE57B0C88);
		}

		::System::Func_1<::System::Object*>* GetDefaultCreator(::System::Type* E2532B5AD7B1831F)
		{
			return ((::System::Func_1<::System::Object*>*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GETDEFAULTCREATOR_OFFSET))(this, E2532B5AD7B1831F);
		}

		::Newtonsoft::Json::Serialization::JsonPrimitiveContract* CreatePrimitiveContract(::System::Type* EB78034AE57B0C88)
		{
			return ((::Newtonsoft::Json::Serialization::JsonPrimitiveContract*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CREATEPRIMITIVECONTRACT_OFFSET))(this, EB78034AE57B0C88);
		}

		::System::Boolean ShouldSerializeEntityMember(::System::Reflection::MemberInfo* EB5A91F0FF40CB5F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_SHOULDSERIALIZEENTITYMEMBER_OFFSET))(this, EB5A91F0FF40CB5F);
		}

		::System::Void ResolveCallbackMethods(::Newtonsoft::Json::Serialization::JsonContract* B6337B9DBE08CD51, ::System::Type* E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::Serialization::JsonContract*, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_RESOLVECALLBACKMETHODS_OFFSET))(this, B6337B9DBE08CD51, E3528DD04464D710);
		}

		::System::Boolean get_IgnoreSerializableInterface()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GET_IGNORESERIALIZABLEINTERFACE_OFFSET))(this);
		}

		::System::Collections::Generic::IList_1<::Newtonsoft::Json::Serialization::JsonProperty*>* CreateProperties(::System::Type* F001312809ED3B48, ::Newtonsoft::Json::MemberSerialization FB7DC04E5118E1CE)
		{
			return ((::System::Collections::Generic::IList_1<::Newtonsoft::Json::Serialization::JsonProperty*>*(*)(::PVOID, ::System::Type*, ::Newtonsoft::Json::MemberSerialization))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_CREATEPROPERTIES_OFFSET))(this, F001312809ED3B48, FB7DC04E5118E1CE);
		}

		::System::Reflection::BindingFlags get_DefaultMembersSearchFlags()
		{
			return ((::System::Reflection::BindingFlags(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_SERIALIZATION_DEFAULTCONTRACTRESOLVER_GET_DEFAULTMEMBERSSEARCHFLAGS_OFFSET))(this);
		}
	};
}
