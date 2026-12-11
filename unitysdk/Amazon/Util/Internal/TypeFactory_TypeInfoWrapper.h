#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Util/Internal/TypeFactory_AbstractTypeInfo.h"

namespace Amazon::Util::Internal { class ITypeInfo; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Reflection { class Assembly; }
namespace System::Reflection { class ConstructorInfo; }
namespace System::Reflection { class FieldInfo; }
namespace System::Reflection { class MemberInfo; }
namespace System::Reflection { class MethodInfo; }
namespace System::Reflection { class PropertyInfo; }
namespace System::Reflection { class TypeInfo; }

#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GETCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0xD586FD0)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GETCUSTOMATTRIBUTES_1_OFFSET UNITYSDK_OFFSET(0xD586E70)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GETCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xD586DC0)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GETFIELDS_OFFSET UNITYSDK_OFFSET(0xD5865C0)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GETFIELD_OFFSET UNITYSDK_OFFSET(0xD5865F0)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GETGENERICARGUMENTS_OFFSET UNITYSDK_OFFSET(0xD586AD0)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GETGENERICTYPEDEFINITION_OFFSET UNITYSDK_OFFSET(0xD586AA0)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GETINTERFACES_OFFSET UNITYSDK_OFFSET(0xD586500)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GETINTERFACE_OFFSET UNITYSDK_OFFSET(0xD586420)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GETMEMBERS_HELPER_OFFSET UNITYSDK_OFFSET(0xD586760)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GETMEMBERS_OFFSET UNITYSDK_OFFSET(0xD586630)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GETMETHOD_1_OFFSET UNITYSDK_OFFSET(0xD586B00)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GETMETHOD_OFFSET UNITYSDK_OFFSET(0xD586980)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GETPROPERTIES_OFFSET UNITYSDK_OFFSET(0xD586590)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GETPROPERTY_OFFSET UNITYSDK_OFFSET(0xD586CA0)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GET_ASSEMBLY_OFFSET UNITYSDK_OFFSET(0xD586FA0)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GET_BASETYPE_OFFSET UNITYSDK_OFFSET(0xD5863F0)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GET_CONTAINSGENERICPARAMETERS_OFFSET UNITYSDK_OFFSET(0xD586A10)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GET_ISABSTRACT_OFFSET UNITYSDK_OFFSET(0xD5868F0)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GET_ISCLASS_OFFSET UNITYSDK_OFFSET(0xD586840)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GET_ISENUM_OFFSET UNITYSDK_OFFSET(0xD586950)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GET_ISGENERICTYPEDEFINITION_OFFSET UNITYSDK_OFFSET(0xD586A40)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GET_ISGENERICTYPE_OFFSET UNITYSDK_OFFSET(0xD586A70)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GET_ISINTERFACE_OFFSET UNITYSDK_OFFSET(0xD5868C0)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GET_ISSEALED_OFFSET UNITYSDK_OFFSET(0xD586920)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GET_ISVALUETYPE_OFFSET UNITYSDK_OFFSET(0xD586890)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_ISASSIGNABLEFROM_OFFSET UNITYSDK_OFFSET(0xD586D30)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_ISBACKINGFIELD_OFFSET UNITYSDK_OFFSET(0xD5867C0)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD587160)
#define AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5861D0)

namespace Amazon::Util::Internal
{
	inline static constexpr unsigned int TypeFactory_TypeInfoWrapper_TypeDefinitionIndex = 40977;

	class TypeFactory_TypeInfoWrapper : public ::Amazon::Util::Internal::TypeFactory_AbstractTypeInfo
	{
	public:
		static ::System::Type** StaticGet_objectType()
		{
			return (::System::Type**)Il2CppClass::FromTypeDefinitionIndex(TypeFactory_TypeInfoWrapper_TypeDefinitionIndex)->GetStaticField(0x1450, 2);
		}
		::System::Reflection::TypeInfo* _typeInfo; // 0x18

		::System::Void _ctor(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER__CTOR_OFFSET))(this, F001312809ED3B48);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER__CCTOR_OFFSET))();
		}

		::System::Type* get_BaseType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GET_BASETYPE_OFFSET))(this);
		}

		::System::Type* GetInterface(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Type*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GETINTERFACE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::Il2CppArray<::System::Type*>* GetInterfaces()
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GETINTERFACES_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Reflection::PropertyInfo*>* GetProperties()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Reflection::PropertyInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GETPROPERTIES_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Reflection::FieldInfo*>* GetFields()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Reflection::FieldInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GETFIELDS_OFFSET))(this);
		}

		::System::Reflection::FieldInfo* GetField(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Reflection::FieldInfo*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GETFIELD_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::Il2CppArray<::System::Reflection::MemberInfo*>* GetMembers()
		{
			return ((::Il2CppArray<::System::Reflection::MemberInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GETMEMBERS_OFFSET))(this);
		}

		static ::System::Boolean IsBackingField(::System::Reflection::MemberInfo* E8F68740BA5F18C6)
		{
			return ((::System::Boolean(*)(::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_ISBACKINGFIELD_OFFSET))(E8F68740BA5F18C6);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::Reflection::MemberInfo*>* GetMembers_Helper(::System::Reflection::TypeInfo* A8BFBA502E054869)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Reflection::MemberInfo*>*(*)(::System::Reflection::TypeInfo*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GETMEMBERS_HELPER_OFFSET))(A8BFBA502E054869);
		}

		::System::Boolean get_IsClass()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GET_ISCLASS_OFFSET))(this);
		}

		::System::Boolean get_IsValueType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GET_ISVALUETYPE_OFFSET))(this);
		}

		::System::Boolean get_IsInterface()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GET_ISINTERFACE_OFFSET))(this);
		}

		::System::Boolean get_IsAbstract()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GET_ISABSTRACT_OFFSET))(this);
		}

		::System::Boolean get_IsSealed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GET_ISSEALED_OFFSET))(this);
		}

		::System::Boolean get_IsEnum()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GET_ISENUM_OFFSET))(this);
		}

		::System::Reflection::MethodInfo* GetMethod(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GETMETHOD_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Boolean get_ContainsGenericParameters()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GET_CONTAINSGENERICPARAMETERS_OFFSET))(this);
		}

		::System::Boolean get_IsGenericTypeDefinition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GET_ISGENERICTYPEDEFINITION_OFFSET))(this);
		}

		::System::Boolean get_IsGenericType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GET_ISGENERICTYPE_OFFSET))(this);
		}

		::System::Type* GetGenericTypeDefinition()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GETGENERICTYPEDEFINITION_OFFSET))(this);
		}

		::Il2CppArray<::System::Type*>* GetGenericArguments()
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GETGENERICARGUMENTS_OFFSET))(this);
		}

		::System::Reflection::MethodInfo* GetMethod_1(::System::String* E72BDBB74FF9E4A2, ::Il2CppArray<::Amazon::Util::Internal::ITypeInfo*>* E577EE7DC5451EB2)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::System::String*, ::Il2CppArray<::Amazon::Util::Internal::ITypeInfo*>*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GETMETHOD_1_OFFSET))(this, E72BDBB74FF9E4A2, E577EE7DC5451EB2);
		}

		::System::Reflection::PropertyInfo* GetProperty(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Reflection::PropertyInfo*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GETPROPERTY_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Boolean IsAssignableFrom(::Amazon::Util::Internal::ITypeInfo* ED0342DAF2C5767C)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Util::Internal::ITypeInfo*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_ISASSIGNABLEFROM_OFFSET))(this, ED0342DAF2C5767C);
		}

		::Il2CppArray<::System::Object*>* GetCustomAttributes(::System::Boolean ABF826729B414C42)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GETCUSTOMATTRIBUTES_OFFSET))(this, ABF826729B414C42);
		}

		::Il2CppArray<::System::Object*>* GetCustomAttributes_1(::Amazon::Util::Internal::ITypeInfo* ED5F29B69B31EE9A, ::System::Boolean ABF826729B414C42)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::Amazon::Util::Internal::ITypeInfo*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GETCUSTOMATTRIBUTES_1_OFFSET))(this, ED5F29B69B31EE9A, ABF826729B414C42);
		}

		::System::Reflection::Assembly* get_Assembly()
		{
			return ((::System::Reflection::Assembly*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GET_ASSEMBLY_OFFSET))(this);
		}

		::System::Reflection::ConstructorInfo* GetConstructor(::Il2CppArray<::Amazon::Util::Internal::ITypeInfo*>* E577EE7DC5451EB2)
		{
			return ((::System::Reflection::ConstructorInfo*(*)(::PVOID, ::Il2CppArray<::Amazon::Util::Internal::ITypeInfo*>*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_TYPEFACTORY_TYPEINFOWRAPPER_GETCONSTRUCTOR_OFFSET))(this, E577EE7DC5451EB2);
		}
	};
}
