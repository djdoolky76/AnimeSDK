#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/BindingFlags.h"
#include "unitysdk/System/Reflection/CallingConventions.h"
#include "unitysdk/System/Reflection/MemberTypes.h"
#include "unitysdk/System/Reflection/TypeAttributes.h"
#include "unitysdk/System/Reflection/TypeInfo.h"
#include "unitysdk/System/Reflection/InterfaceMapping.h"
#include "unitysdk/System/Reflection/ParameterModifier.h"
#include "unitysdk/System/Guid.h"
#include "unitysdk/System/RuntimeTypeHandle.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Globalization { class CultureInfo; }
namespace System::Reflection { class Assembly; }
namespace System::Reflection { class Binder; }
namespace System::Reflection { class ConstructorInfo; }
namespace System::Reflection { class EventInfo; }
namespace System::Reflection { class FieldInfo; }
namespace System::Reflection { class MemberInfo; }
namespace System::Reflection { class MethodInfo; }
namespace System::Reflection { class Module; }
namespace System::Reflection { class PropertyInfo; }

#define SYSTEM_REFLECTION_TYPEDELEGATOR_GETATTRIBUTEFLAGSIMPL_OFFSET UNITYSDK_OFFSET(0x1435DA70)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GETCONSTRUCTORIMPL_OFFSET UNITYSDK_OFFSET(0x1435E450)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GETCONSTRUCTORS_OFFSET UNITYSDK_OFFSET(0x1435DDB0)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GETCUSTOMATTRIBUTES_1_OFFSET UNITYSDK_OFFSET(0x1435E3F0)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GETCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1435DF60)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GETELEMENTTYPE_OFFSET UNITYSDK_OFFSET(0x1435DEA0)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GETEVENTS_1_OFFSET UNITYSDK_OFFSET(0x1435E0E0)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GETEVENTS_OFFSET UNITYSDK_OFFSET(0x1435DBF0)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GETEVENT_OFFSET UNITYSDK_OFFSET(0x1435E020)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GETFIELDS_OFFSET UNITYSDK_OFFSET(0x1435E080)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GETFIELD_OFFSET UNITYSDK_OFFSET(0x1435E050)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GETINTERFACEMAP_OFFSET UNITYSDK_OFFSET(0x1435DA10)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GETINTERFACES_OFFSET UNITYSDK_OFFSET(0x1435DFF0)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GETINTERFACE_OFFSET UNITYSDK_OFFSET(0x1435DED0)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GETMEMBERS_OFFSET UNITYSDK_OFFSET(0x1435DCC0)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GETMEMBER_OFFSET UNITYSDK_OFFSET(0x1435E1A0)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GETMETHODIMPL_OFFSET UNITYSDK_OFFSET(0x1435DAD0)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GETMETHODS_OFFSET UNITYSDK_OFFSET(0x1435E4A0)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GETNESTEDTYPES_OFFSET UNITYSDK_OFFSET(0x1435E170)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GETNESTEDTYPE_OFFSET UNITYSDK_OFFSET(0x1435E330)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GETPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1435DD20)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GETPROPERTYIMPL_OFFSET UNITYSDK_OFFSET(0x1435DC20)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GET_ASSEMBLYQUALIFIEDNAME_OFFSET UNITYSDK_OFFSET(0x1435E1D0)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GET_ASSEMBLY_OFFSET UNITYSDK_OFFSET(0x1435E4D0)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GET_BASETYPE_OFFSET UNITYSDK_OFFSET(0x1435E110)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GET_FULLNAME_OFFSET UNITYSDK_OFFSET(0x1435DE10)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GET_GUID_OFFSET UNITYSDK_OFFSET(0x1435DD80)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GET_ISBYREFLIKE_OFFSET UNITYSDK_OFFSET(0x1435DB70)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GET_ISCOLLECTIBLE_OFFSET UNITYSDK_OFFSET(0x1435E3C0)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GET_ISCONSTRUCTEDGENERICTYPE_OFFSET UNITYSDK_OFFSET(0x1435DAA0)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GET_ISGENERICMETHODPARAMETER_OFFSET UNITYSDK_OFFSET(0x1435DF00)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GET_ISGENERICTYPEPARAMETER_OFFSET UNITYSDK_OFFSET(0x1435DF90)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GET_ISSZARRAY_OFFSET UNITYSDK_OFFSET(0x1435DA40)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GET_ISTYPEDEFINITION_OFFSET UNITYSDK_OFFSET(0x1435E140)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GET_METADATATOKEN_OFFSET UNITYSDK_OFFSET(0x1435DD50)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GET_MODULE_OFFSET UNITYSDK_OFFSET(0x1435DFC0)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GET_NAMESPACE_OFFSET UNITYSDK_OFFSET(0x1435E420)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1435E390)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GET_TYPEHANDLE_OFFSET UNITYSDK_OFFSET(0x1435E500)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_GET_UNDERLYINGSYSTEMTYPE_OFFSET UNITYSDK_OFFSET(0x1435E360)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_HASELEMENTTYPEIMPL_OFFSET UNITYSDK_OFFSET(0x1435DE40)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_INVOKEMEMBER_OFFSET UNITYSDK_OFFSET(0x1435E280)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_ISARRAYIMPL_OFFSET UNITYSDK_OFFSET(0x1435E0B0)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_ISASSIGNABLEFROM_OFFSET UNITYSDK_OFFSET(0x1435DBA0)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_ISBYREFIMPL_OFFSET UNITYSDK_OFFSET(0x1435E300)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_ISCOMOBJECTIMPL_OFFSET UNITYSDK_OFFSET(0x1435DF30)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_ISDEFINED_OFFSET UNITYSDK_OFFSET(0x1435DCF0)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_ISPOINTERIMPL_OFFSET UNITYSDK_OFFSET(0x1435DDE0)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_ISPRIMITIVEIMPL_OFFSET UNITYSDK_OFFSET(0x1435DE70)
#define SYSTEM_REFLECTION_TYPEDELEGATOR_ISVALUETYPEIMPL_OFFSET UNITYSDK_OFFSET(0x1435E470)
#define SYSTEM_REFLECTION_TYPEDELEGATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1435E200)

namespace System::Reflection
{
	inline static constexpr unsigned int TypeDelegator_TypeDefinitionIndex = 43113;

	class TypeDelegator : public ::System::Reflection::TypeInfo
	{
	public:
		::System::Type* typeImpl; // 0x18

		::System::Void _ctor(::System::Type* E9738B7A3232E48E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR__CTOR_OFFSET))(this, E9738B7A3232E48E);
		}

		::System::Reflection::InterfaceMapping GetInterfaceMap(::System::Type* FD1166D47897DF84)
		{
			return ((::System::Reflection::InterfaceMapping(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GETINTERFACEMAP_OFFSET))(this, FD1166D47897DF84);
		}

		::System::Boolean get_IsSZArray()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GET_ISSZARRAY_OFFSET))(this);
		}

		::System::Reflection::TypeAttributes GetAttributeFlagsImpl()
		{
			return ((::System::Reflection::TypeAttributes(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GETATTRIBUTEFLAGSIMPL_OFFSET))(this);
		}

		::System::Boolean get_IsConstructedGenericType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GET_ISCONSTRUCTEDGENERICTYPE_OFFSET))(this);
		}

		::System::Reflection::MethodInfo* GetMethodImpl(::System::String* E72BDBB74FF9E4A2, ::System::Reflection::BindingFlags E605ED0332CC4AB8, ::System::Reflection::Binder* F1A182D74335DC43, ::System::Reflection::CallingConventions B14DA7D40D416AC2, ::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71, ::Il2CppArray<::System::Reflection::ParameterModifier>* E35A5A6B74C76448)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GETMETHODIMPL_OFFSET))(this, E72BDBB74FF9E4A2, E605ED0332CC4AB8, F1A182D74335DC43, B14DA7D40D416AC2, BBA1BE812A0BBC71, E35A5A6B74C76448);
		}

		::System::Boolean get_IsByRefLike()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GET_ISBYREFLIKE_OFFSET))(this);
		}

		::System::Boolean IsAssignableFrom(::System::Reflection::TypeInfo* ED0342DAF2C5767C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Reflection::TypeInfo*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_ISASSIGNABLEFROM_OFFSET))(this, ED0342DAF2C5767C);
		}

		::Il2CppArray<::System::Reflection::EventInfo*>* GetEvents()
		{
			return ((::Il2CppArray<::System::Reflection::EventInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GETEVENTS_OFFSET))(this);
		}

		::System::Reflection::PropertyInfo* GetPropertyImpl(::System::String* E72BDBB74FF9E4A2, ::System::Reflection::BindingFlags E605ED0332CC4AB8, ::System::Reflection::Binder* F1A182D74335DC43, ::System::Type* FEC5172FB357E103, ::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71, ::Il2CppArray<::System::Reflection::ParameterModifier>* E35A5A6B74C76448)
		{
			return ((::System::Reflection::PropertyInfo*(*)(::PVOID, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GETPROPERTYIMPL_OFFSET))(this, E72BDBB74FF9E4A2, E605ED0332CC4AB8, F1A182D74335DC43, FEC5172FB357E103, BBA1BE812A0BBC71, E35A5A6B74C76448);
		}

		::Il2CppArray<::System::Reflection::MemberInfo*>* GetMembers(::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::Il2CppArray<::System::Reflection::MemberInfo*>*(*)(::PVOID, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GETMEMBERS_OFFSET))(this, E605ED0332CC4AB8);
		}

		::System::Boolean IsDefined(::System::Type* ED5F29B69B31EE9A, ::System::Boolean ABF826729B414C42)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_ISDEFINED_OFFSET))(this, ED5F29B69B31EE9A, ABF826729B414C42);
		}

		::Il2CppArray<::System::Reflection::PropertyInfo*>* GetProperties(::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::Il2CppArray<::System::Reflection::PropertyInfo*>*(*)(::PVOID, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GETPROPERTIES_OFFSET))(this, E605ED0332CC4AB8);
		}

		::System::Int32 get_MetadataToken()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GET_METADATATOKEN_OFFSET))(this);
		}

		::System::Guid get_GUID()
		{
			return ((::System::Guid(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GET_GUID_OFFSET))(this);
		}

		::Il2CppArray<::System::Reflection::ConstructorInfo*>* GetConstructors(::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::Il2CppArray<::System::Reflection::ConstructorInfo*>*(*)(::PVOID, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GETCONSTRUCTORS_OFFSET))(this, E605ED0332CC4AB8);
		}

		::System::Boolean IsPointerImpl()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_ISPOINTERIMPL_OFFSET))(this);
		}

		::System::String* get_FullName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GET_FULLNAME_OFFSET))(this);
		}

		::System::Boolean HasElementTypeImpl()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_HASELEMENTTYPEIMPL_OFFSET))(this);
		}

		::System::Boolean IsPrimitiveImpl()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_ISPRIMITIVEIMPL_OFFSET))(this);
		}

		::System::Type* GetElementType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GETELEMENTTYPE_OFFSET))(this);
		}

		::System::Type* GetInterface(::System::String* E72BDBB74FF9E4A2, ::System::Boolean AB4F8487C7E67063)
		{
			return ((::System::Type*(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GETINTERFACE_OFFSET))(this, E72BDBB74FF9E4A2, AB4F8487C7E67063);
		}

		::System::Boolean get_IsGenericMethodParameter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GET_ISGENERICMETHODPARAMETER_OFFSET))(this);
		}

		::System::Boolean IsCOMObjectImpl()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_ISCOMOBJECTIMPL_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* GetCustomAttributes(::System::Type* ED5F29B69B31EE9A, ::System::Boolean ABF826729B414C42)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GETCUSTOMATTRIBUTES_OFFSET))(this, ED5F29B69B31EE9A, ABF826729B414C42);
		}

		::System::Boolean get_IsGenericTypeParameter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GET_ISGENERICTYPEPARAMETER_OFFSET))(this);
		}

		::System::Reflection::Module* get_Module()
		{
			return ((::System::Reflection::Module*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GET_MODULE_OFFSET))(this);
		}

		::Il2CppArray<::System::Type*>* GetInterfaces()
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GETINTERFACES_OFFSET))(this);
		}

		::System::Reflection::EventInfo* GetEvent(::System::String* E72BDBB74FF9E4A2, ::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::System::Reflection::EventInfo*(*)(::PVOID, ::System::String*, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GETEVENT_OFFSET))(this, E72BDBB74FF9E4A2, E605ED0332CC4AB8);
		}

		::System::Reflection::FieldInfo* GetField(::System::String* E72BDBB74FF9E4A2, ::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::System::Reflection::FieldInfo*(*)(::PVOID, ::System::String*, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GETFIELD_OFFSET))(this, E72BDBB74FF9E4A2, E605ED0332CC4AB8);
		}

		::Il2CppArray<::System::Reflection::FieldInfo*>* GetFields(::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::Il2CppArray<::System::Reflection::FieldInfo*>*(*)(::PVOID, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GETFIELDS_OFFSET))(this, E605ED0332CC4AB8);
		}

		::System::Boolean IsArrayImpl()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_ISARRAYIMPL_OFFSET))(this);
		}

		::Il2CppArray<::System::Reflection::EventInfo*>* GetEvents_1(::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::Il2CppArray<::System::Reflection::EventInfo*>*(*)(::PVOID, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GETEVENTS_1_OFFSET))(this, E605ED0332CC4AB8);
		}

		::System::Type* get_BaseType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GET_BASETYPE_OFFSET))(this);
		}

		::System::Boolean get_IsTypeDefinition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GET_ISTYPEDEFINITION_OFFSET))(this);
		}

		::Il2CppArray<::System::Type*>* GetNestedTypes(::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GETNESTEDTYPES_OFFSET))(this, E605ED0332CC4AB8);
		}

		::Il2CppArray<::System::Reflection::MemberInfo*>* GetMember(::System::String* E72BDBB74FF9E4A2, ::System::Reflection::MemberTypes F001312809ED3B48, ::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::Il2CppArray<::System::Reflection::MemberInfo*>*(*)(::PVOID, ::System::String*, ::System::Reflection::MemberTypes, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GETMEMBER_OFFSET))(this, E72BDBB74FF9E4A2, F001312809ED3B48, E605ED0332CC4AB8);
		}

		::System::String* get_AssemblyQualifiedName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GET_ASSEMBLYQUALIFIEDNAME_OFFSET))(this);
		}

		::System::Object* InvokeMember(::System::String* E72BDBB74FF9E4A2, ::System::Reflection::BindingFlags FDEED8967DACEC56, ::System::Reflection::Binder* F1A182D74335DC43, ::System::Object* A729875DF9D84702, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7, ::Il2CppArray<::System::Reflection::ParameterModifier>* E35A5A6B74C76448, ::System::Globalization::CultureInfo* B098E1F4900EE37A, ::Il2CppArray<::System::String*>* AA9E9072B6B2089A)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Object*, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, ::System::Globalization::CultureInfo*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_INVOKEMEMBER_OFFSET))(this, E72BDBB74FF9E4A2, FDEED8967DACEC56, F1A182D74335DC43, A729875DF9D84702, B16B01AD73B7A9C7, E35A5A6B74C76448, B098E1F4900EE37A, AA9E9072B6B2089A);
		}

		::System::Boolean IsByRefImpl()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_ISBYREFIMPL_OFFSET))(this);
		}

		::System::Type* GetNestedType(::System::String* E72BDBB74FF9E4A2, ::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::System::Type*(*)(::PVOID, ::System::String*, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GETNESTEDTYPE_OFFSET))(this, E72BDBB74FF9E4A2, E605ED0332CC4AB8);
		}

		::System::Type* get_UnderlyingSystemType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GET_UNDERLYINGSYSTEMTYPE_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GET_NAME_OFFSET))(this);
		}

		::System::Boolean get_IsCollectible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GET_ISCOLLECTIBLE_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* GetCustomAttributes_1(::System::Boolean ABF826729B414C42)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GETCUSTOMATTRIBUTES_1_OFFSET))(this, ABF826729B414C42);
		}

		::System::String* get_Namespace()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GET_NAMESPACE_OFFSET))(this);
		}

		::System::Reflection::ConstructorInfo* GetConstructorImpl(::System::Reflection::BindingFlags E605ED0332CC4AB8, ::System::Reflection::Binder* F1A182D74335DC43, ::System::Reflection::CallingConventions B14DA7D40D416AC2, ::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71, ::Il2CppArray<::System::Reflection::ParameterModifier>* E35A5A6B74C76448)
		{
			return ((::System::Reflection::ConstructorInfo*(*)(::PVOID, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GETCONSTRUCTORIMPL_OFFSET))(this, E605ED0332CC4AB8, F1A182D74335DC43, B14DA7D40D416AC2, BBA1BE812A0BBC71, E35A5A6B74C76448);
		}

		::System::Boolean IsValueTypeImpl()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_ISVALUETYPEIMPL_OFFSET))(this);
		}

		::Il2CppArray<::System::Reflection::MethodInfo*>* GetMethods(::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::Il2CppArray<::System::Reflection::MethodInfo*>*(*)(::PVOID, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GETMETHODS_OFFSET))(this, E605ED0332CC4AB8);
		}

		::System::Reflection::Assembly* get_Assembly()
		{
			return ((::System::Reflection::Assembly*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GET_ASSEMBLY_OFFSET))(this);
		}

		::System::RuntimeTypeHandle get_TypeHandle()
		{
			return ((::System::RuntimeTypeHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_TYPEDELEGATOR_GET_TYPEHANDLE_OFFSET))(this);
		}
	};
}
