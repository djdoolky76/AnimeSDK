#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/TypeNameAssemblyFormatHandling.h"
#include "unitysdk/System/Reflection/BindingFlags.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Newtonsoft/Json/Utilities/StructMultiKey_2.h"
#include "unitysdk/System/Nullable_1.h"

namespace Newtonsoft::Json::Serialization { class ISerializationBinder; }
namespace System { class Attribute; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Reflection { class ConstructorInfo; }
namespace System::Reflection { class FieldInfo; }
namespace System::Reflection { class MemberInfo; }
namespace System::Reflection { class MethodInfo; }
namespace System::Reflection { class PropertyInfo; }

#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_CANREADMEMBERVALUE_OFFSET UNITYSDK_OFFSET(0x143EDD00)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_CANSETMEMBERVALUE_OFFSET UNITYSDK_OFFSET(0x143EDDF0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ENSURENOTBYREFTYPE_OFFSET UNITYSDK_OFFSET(0x143DEDA0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ENSURENOTNULLABLETYPE_OFFSET UNITYSDK_OFFSET(0x143EBFD0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETASSEMBLYDELIMITERINDEX_OFFSET UNITYSDK_OFFSET(0x14428FA0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x14416C10)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETBASEDEFINITION_OFFSET UNITYSDK_OFFSET(0x14429DD0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETCHILDPRIVATEFIELDS_OFFSET UNITYSDK_OFFSET(0x1442A640)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETCHILDPRIVATEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x14429620)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETCOLLECTIONITEMTYPE_OFFSET UNITYSDK_OFFSET(0x1442AB80)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETDEFAULTCONSTRUCTOR_1_OFFSET UNITYSDK_OFFSET(0x143F3360)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETDEFAULTCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x14429020)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETDEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x1442A950)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETDICTIONARYKEYVALUETYPES_OFFSET UNITYSDK_OFFSET(0x14429100)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETFIELDSANDPROPERTIES_OFFSET UNITYSDK_OFFSET(0x143F1940)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETFIELDS_OFFSET UNITYSDK_OFFSET(0x14429E80)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETFULLYQUALIFIEDTYPENAME_OFFSET UNITYSDK_OFFSET(0x14429520)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETMEMBERINFOFROMTYPE_OFFSET UNITYSDK_OFFSET(0x144170A0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETMEMBERUNDERLYINGTYPE_OFFSET UNITYSDK_OFFSET(0x143ED510)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETMEMBERVALUE_OFFSET UNITYSDK_OFFSET(0x1440C570)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETOBJECTTYPE_OFFSET UNITYSDK_OFFSET(0x14402C40)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETPROPERTIES_OFFSET UNITYSDK_OFFSET(0x14429F40)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETTYPENAME_OFFSET UNITYSDK_OFFSET(0x1442A8B0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_HASDEFAULTCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x143F3210)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_IMPLEMENTSGENERICDEFINITION_1_OFFSET UNITYSDK_OFFSET(0x1442A400)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_IMPLEMENTSGENERICDEFINITION_OFFSET UNITYSDK_OFFSET(0x143F02C0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_INHERITSGENERICDEFINITIONINTERNAL_OFFSET UNITYSDK_OFFSET(0x1442A460)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_INHERITSGENERICDEFINITION_1_OFFSET UNITYSDK_OFFSET(0x14429380)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_INHERITSGENERICDEFINITION_OFFSET UNITYSDK_OFFSET(0x14429340)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISBYREFLIKETYPE_OFFSET UNITYSDK_OFFSET(0x143ED1F0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISGENERICDEFINITION_OFFSET UNITYSDK_OFFSET(0x143F04C0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISINDEXEDPROPERTY_OFFSET UNITYSDK_OFFSET(0x143ED180)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISMETHODOVERRIDDEN_OFFSET UNITYSDK_OFFSET(0x1442A7C0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISNULLABLETYPE_OFFSET UNITYSDK_OFFSET(0x143DEED0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISNULLABLE_OFFSET UNITYSDK_OFFSET(0x143DEE10)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISOVERRIDENGENERICMEMBER_OFFSET UNITYSDK_OFFSET(0x1442A220)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISPUBLIC_OFFSET UNITYSDK_OFFSET(0x14429D30)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISVIRTUAL_OFFSET UNITYSDK_OFFSET(0x14416FE0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_REMOVEASSEMBLYDETAILS_OFFSET UNITYSDK_OFFSET(0x1442A530)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_REMOVEFLAG_OFFSET UNITYSDK_OFFSET(0x1442A440)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_SETMEMBERVALUE_OFFSET UNITYSDK_OFFSET(0x1440C990)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_SPLITFULLYQUALIFIEDTYPENAME_OFFSET UNITYSDK_OFFSET(0x144085A0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14429E70)

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int ReflectionUtils_TypeDefinitionIndex = 55464;

	class ReflectionUtils : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Type*>** StaticGet_EmptyTypes()
		{
			return (::Il2CppArray<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(ReflectionUtils_TypeDefinitionIndex)->GetStaticField(0x24D80, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS__CCTOR_OFFSET))();
		}

		static ::Newtonsoft::Json::Utilities::StructMultiKey_2<::System::String*, ::System::String*> SplitFullyQualifiedTypeName(::System::String* AA48138FEDA7480B)
		{
			return ((::Newtonsoft::Json::Utilities::StructMultiKey_2<::System::String*, ::System::String*>(*)(::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_SPLITFULLYQUALIFIEDTYPENAME_OFFSET))(AA48138FEDA7480B);
		}

		static ::System::Reflection::ConstructorInfo* GetDefaultConstructor(::System::Type* E3528DD04464D710, ::System::Boolean A0A3575D7F1B4909)
		{
			return ((::System::Reflection::ConstructorInfo*(*)(::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETDEFAULTCONSTRUCTOR_OFFSET))(E3528DD04464D710, A0A3575D7F1B4909);
		}

		static ::System::Void GetDictionaryKeyValueTypes(::System::Type* B987466F09C5D02B, ::System::Type*& B0D7E73C2E4D0041, ::System::Type*& A305C6D1845B2700)
		{
			return ((::System::Void(*)(::System::Type*, ::System::Type*&, ::System::Type*&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETDICTIONARYKEYVALUETYPES_OFFSET))(B987466F09C5D02B, B0D7E73C2E4D0041, A305C6D1845B2700);
		}

		static ::System::Boolean InheritsGenericDefinition(::System::Type* F001312809ED3B48, ::System::Type* B8093ECB7EB27378)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_INHERITSGENERICDEFINITION_OFFSET))(F001312809ED3B48, B8093ECB7EB27378);
		}

		static ::System::String* GetFullyQualifiedTypeName(::System::Type* E3528DD04464D710, ::Newtonsoft::Json::Serialization::ISerializationBinder* F1A182D74335DC43)
		{
			return ((::System::String*(*)(::System::Type*, ::Newtonsoft::Json::Serialization::ISerializationBinder*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETFULLYQUALIFIEDTYPENAME_OFFSET))(E3528DD04464D710, F1A182D74335DC43);
		}

		static ::System::Boolean IsIndexedProperty(::System::Reflection::PropertyInfo* E4A14B299BA7D990)
		{
			return ((::System::Boolean(*)(::System::Reflection::PropertyInfo*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISINDEXEDPROPERTY_OFFSET))(E4A14B299BA7D990);
		}

		static ::System::Boolean ImplementsGenericDefinition(::System::Type* F001312809ED3B48, ::System::Type* FC1C41CCC25DA22E, ::System::Type*& AB8BD438FB9B02C6)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Type*, ::System::Type*&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_IMPLEMENTSGENERICDEFINITION_OFFSET))(F001312809ED3B48, FC1C41CCC25DA22E, AB8BD438FB9B02C6);
		}

		static ::System::Boolean IsByRefLikeType(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISBYREFLIKETYPE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Void GetChildPrivateProperties(::System::Collections::Generic::IList_1<::System::Reflection::PropertyInfo*>* F4AAB8DCF196F8BC, ::System::Type* F001312809ED3B48, ::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IList_1<::System::Reflection::PropertyInfo*>*, ::System::Type*, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETCHILDPRIVATEPROPERTIES_OFFSET))(F4AAB8DCF196F8BC, F001312809ED3B48, E605ED0332CC4AB8);
		}

		static ::System::Type* EnsureNotByRefType(::System::Type* E3528DD04464D710)
		{
			return ((::System::Type*(*)(::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ENSURENOTBYREFTYPE_OFFSET))(E3528DD04464D710);
		}

		static ::System::Collections::Generic::List_1<::System::Reflection::MemberInfo*>* GetFieldsAndProperties(::System::Type* F001312809ED3B48, ::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::System::Collections::Generic::List_1<::System::Reflection::MemberInfo*>*(*)(::System::Type*, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETFIELDSANDPROPERTIES_OFFSET))(F001312809ED3B48, E605ED0332CC4AB8);
		}

		static ::Il2CppArray<::System::Attribute*>* GetAttributes(::System::Object* EC9F1F8267D99B12, ::System::Type* ED5F29B69B31EE9A, ::System::Boolean ABF826729B414C42)
		{
			return ((::Il2CppArray<::System::Attribute*>*(*)(::System::Object*, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETATTRIBUTES_OFFSET))(EC9F1F8267D99B12, ED5F29B69B31EE9A, ABF826729B414C42);
		}

		static ::System::Boolean ImplementsGenericDefinition_1(::System::Type* F001312809ED3B48, ::System::Type* FC1C41CCC25DA22E)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_IMPLEMENTSGENERICDEFINITION_1_OFFSET))(F001312809ED3B48, FC1C41CCC25DA22E);
		}

		static ::System::Nullable_1<::System::Int32> GetAssemblyDelimiterIndex(::System::String* AA48138FEDA7480B)
		{
			return ((::System::Nullable_1<::System::Int32>(*)(::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETASSEMBLYDELIMITERINDEX_OFFSET))(AA48138FEDA7480B);
		}

		static ::System::Type* GetObjectType(::System::Object* EA22924C70403BEB)
		{
			return ((::System::Type*(*)(::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETOBJECTTYPE_OFFSET))(EA22924C70403BEB);
		}

		static ::System::Reflection::BindingFlags RemoveFlag(::System::Reflection::BindingFlags E605ED0332CC4AB8, ::System::Reflection::BindingFlags BD376B44B1454F54)
		{
			return ((::System::Reflection::BindingFlags(*)(::System::Reflection::BindingFlags, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_REMOVEFLAG_OFFSET))(E605ED0332CC4AB8, BD376B44B1454F54);
		}

		static ::System::Boolean CanReadMemberValue(::System::Reflection::MemberInfo* E5FB7B2459A7C620, ::System::Boolean A0A3575D7F1B4909)
		{
			return ((::System::Boolean(*)(::System::Reflection::MemberInfo*, ::System::Boolean))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_CANREADMEMBERVALUE_OFFSET))(E5FB7B2459A7C620, A0A3575D7F1B4909);
		}

		static ::System::Boolean InheritsGenericDefinitionInternal(::System::Type* F001312809ED3B48, ::System::Type* B8093ECB7EB27378, ::System::Type*& AB8BD438FB9B02C6)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Type*, ::System::Type*&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_INHERITSGENERICDEFINITIONINTERNAL_OFFSET))(F001312809ED3B48, B8093ECB7EB27378, AB8BD438FB9B02C6);
		}

		static ::System::Boolean InheritsGenericDefinition_1(::System::Type* F001312809ED3B48, ::System::Type* B8093ECB7EB27378, ::System::Type*& AB8BD438FB9B02C6)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Type*, ::System::Type*&))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_INHERITSGENERICDEFINITION_1_OFFSET))(F001312809ED3B48, B8093ECB7EB27378, AB8BD438FB9B02C6);
		}

		static ::System::String* RemoveAssemblyDetails(::System::String* AA48138FEDA7480B)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_REMOVEASSEMBLYDETAILS_OFFSET))(AA48138FEDA7480B);
		}

		static ::System::Boolean IsVirtual(::System::Reflection::PropertyInfo* E03F273B798256F1)
		{
			return ((::System::Boolean(*)(::System::Reflection::PropertyInfo*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISVIRTUAL_OFFSET))(E03F273B798256F1);
		}

		static ::System::Boolean IsPublic(::System::Reflection::PropertyInfo* E4A14B299BA7D990)
		{
			return ((::System::Boolean(*)(::System::Reflection::PropertyInfo*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISPUBLIC_OFFSET))(E4A14B299BA7D990);
		}

		static ::System::Reflection::MethodInfo* GetBaseDefinition(::System::Reflection::PropertyInfo* E03F273B798256F1)
		{
			return ((::System::Reflection::MethodInfo*(*)(::System::Reflection::PropertyInfo*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETBASEDEFINITION_OFFSET))(E03F273B798256F1);
		}

		static ::System::Type* EnsureNotNullableType(::System::Type* E3528DD04464D710)
		{
			return ((::System::Type*(*)(::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ENSURENOTNULLABLETYPE_OFFSET))(E3528DD04464D710);
		}

		static ::System::Boolean CanSetMemberValue(::System::Reflection::MemberInfo* E5FB7B2459A7C620, ::System::Boolean A0A3575D7F1B4909, ::System::Boolean A8FA99EC198C099F)
		{
			return ((::System::Boolean(*)(::System::Reflection::MemberInfo*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_CANSETMEMBERVALUE_OFFSET))(E5FB7B2459A7C620, A0A3575D7F1B4909, A8FA99EC198C099F);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::Reflection::FieldInfo*>* GetFields(::System::Type* F1C05D11F916753E, ::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Reflection::FieldInfo*>*(*)(::System::Type*, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETFIELDS_OFFSET))(F1C05D11F916753E, E605ED0332CC4AB8);
		}

		static ::System::Boolean IsMethodOverridden(::System::Type* FFD441FA880294BC, ::System::Type* E338BCD0074ECAAD, ::System::String* E9D95F37F8454EEA)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISMETHODOVERRIDDEN_OFFSET))(FFD441FA880294BC, E338BCD0074ECAAD, E9D95F37F8454EEA);
		}

		static ::System::Boolean IsGenericDefinition(::System::Type* F001312809ED3B48, ::System::Type* FC1C41CCC25DA22E)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISGENERICDEFINITION_OFFSET))(F001312809ED3B48, FC1C41CCC25DA22E);
		}

		static ::System::Boolean IsNullable(::System::Type* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISNULLABLE_OFFSET))(E3528DD04464D710);
		}

		static ::System::String* GetTypeName(::System::Type* E3528DD04464D710, ::Newtonsoft::Json::TypeNameAssemblyFormatHandling BD68029C0AAD8976, ::Newtonsoft::Json::Serialization::ISerializationBinder* F1A182D74335DC43)
		{
			return ((::System::String*(*)(::System::Type*, ::Newtonsoft::Json::TypeNameAssemblyFormatHandling, ::Newtonsoft::Json::Serialization::ISerializationBinder*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETTYPENAME_OFFSET))(E3528DD04464D710, BD68029C0AAD8976, F1A182D74335DC43);
		}

		static ::System::Void GetChildPrivateFields(::System::Collections::Generic::IList_1<::System::Reflection::MemberInfo*>* E7F17D3095A245B4, ::System::Type* F001312809ED3B48, ::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IList_1<::System::Reflection::MemberInfo*>*, ::System::Type*, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETCHILDPRIVATEFIELDS_OFFSET))(E7F17D3095A245B4, F001312809ED3B48, E605ED0332CC4AB8);
		}

		static ::System::Boolean HasDefaultConstructor(::System::Type* E3528DD04464D710, ::System::Boolean A0A3575D7F1B4909)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_HASDEFAULTCONSTRUCTOR_OFFSET))(E3528DD04464D710, A0A3575D7F1B4909);
		}

		static ::System::Object* GetDefaultValue(::System::Type* F001312809ED3B48)
		{
			return ((::System::Object*(*)(::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETDEFAULTVALUE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::Reflection::PropertyInfo*>* GetProperties(::System::Type* F1C05D11F916753E, ::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Reflection::PropertyInfo*>*(*)(::System::Type*, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETPROPERTIES_OFFSET))(F1C05D11F916753E, E605ED0332CC4AB8);
		}

		static ::System::Type* GetMemberUnderlyingType(::System::Reflection::MemberInfo* E5FB7B2459A7C620)
		{
			return ((::System::Type*(*)(::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETMEMBERUNDERLYINGTYPE_OFFSET))(E5FB7B2459A7C620);
		}

		static ::System::Object* GetMemberValue(::System::Reflection::MemberInfo* E5FB7B2459A7C620, ::System::Object* A729875DF9D84702)
		{
			return ((::System::Object*(*)(::System::Reflection::MemberInfo*, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETMEMBERVALUE_OFFSET))(E5FB7B2459A7C620, A729875DF9D84702);
		}

		static ::System::Reflection::ConstructorInfo* GetDefaultConstructor_1(::System::Type* E3528DD04464D710)
		{
			return ((::System::Reflection::ConstructorInfo*(*)(::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETDEFAULTCONSTRUCTOR_1_OFFSET))(E3528DD04464D710);
		}

		static ::System::Type* GetCollectionItemType(::System::Type* F001312809ED3B48)
		{
			return ((::System::Type*(*)(::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETCOLLECTIONITEMTYPE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Reflection::MemberInfo* GetMemberInfoFromType(::System::Type* F1C05D11F916753E, ::System::Reflection::MemberInfo* EB5A91F0FF40CB5F)
		{
			return ((::System::Reflection::MemberInfo*(*)(::System::Type*, ::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_GETMEMBERINFOFROMTYPE_OFFSET))(F1C05D11F916753E, EB5A91F0FF40CB5F);
		}

		static ::System::Void SetMemberValue(::System::Reflection::MemberInfo* E5FB7B2459A7C620, ::System::Object* A729875DF9D84702, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Reflection::MemberInfo*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_SETMEMBERVALUE_OFFSET))(E5FB7B2459A7C620, A729875DF9D84702, E195662459BB85EA);
		}

		static ::System::Boolean IsNullableType(::System::Type* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISNULLABLETYPE_OFFSET))(E3528DD04464D710);
		}

		static ::System::Boolean IsOverridenGenericMember(::System::Reflection::MemberInfo* EB5A91F0FF40CB5F, ::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::System::Boolean(*)(::System::Reflection::MemberInfo*, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_REFLECTIONUTILS_ISOVERRIDENGENERICMEMBER_OFFSET))(EB5A91F0FF40CB5F, E605ED0332CC4AB8);
		}
	};
}
