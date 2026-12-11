#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/BindingFlags.h"
#include "unitysdk/System/Reflection/CallingConventions.h"
#include "unitysdk/System/Reflection/GenericParameterAttributes.h"
#include "unitysdk/System/Reflection/MemberTypes.h"
#include "unitysdk/System/Reflection/TypeAttributes.h"
#include "unitysdk/System/Type.h"
#include "unitysdk/System/TypeCode.h"
#include "unitysdk/System/Reflection/InterfaceMapping.h"
#include "unitysdk/System/Reflection/ParameterModifier.h"
#include "unitysdk/System/Guid.h"
#include "unitysdk/System/RuntimeTypeHandle.h"

namespace System { class Array; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Globalization { class CultureInfo; }
namespace System::Reflection { class Assembly; }
namespace System::Reflection { class Binder; }
namespace System::Reflection { class ConstructorInfo; }
namespace System::Reflection { class EventInfo; }
namespace System::Reflection { class FieldInfo; }
namespace System::Reflection { class MemberFilter; }
namespace System::Reflection { class MemberInfo; }
namespace System::Reflection { class MethodBase; }
namespace System::Reflection { class MethodInfo; }
namespace System::Reflection { class Module; }
namespace System::Reflection { class PropertyInfo; }
namespace System::Reflection { class TypeFilter; }
namespace System::Runtime::InteropServices { class StructLayoutAttribute; }

#define SYSTEM_REFLECTION_SIGNATURETYPE_FINDINTERFACES_OFFSET UNITYSDK_OFFSET(0x1430EEF0)
#define SYSTEM_REFLECTION_SIGNATURETYPE_FINDMEMBERS_OFFSET UNITYSDK_OFFSET(0x1430DAA0)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GETATTRIBUTEFLAGSIMPL_OFFSET UNITYSDK_OFFSET(0x1430EB70)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GETCONSTRUCTORIMPL_OFFSET UNITYSDK_OFFSET(0x1430EC30)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GETCONSTRUCTORS_OFFSET UNITYSDK_OFFSET(0x1430DBC0)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GETCUSTOMATTRIBUTES_1_OFFSET UNITYSDK_OFFSET(0x1430EC90)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GETCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1430D7E0)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GETDEFAULTMEMBERS_OFFSET UNITYSDK_OFFSET(0x1430DB60)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GETELEMENTTYPE_OFFSET UNITYSDK_OFFSET(0x1430DA80)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GETENUMNAMES_OFFSET UNITYSDK_OFFSET(0x1430D890)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GETENUMNAME_OFFSET UNITYSDK_OFFSET(0x1430E630)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GETENUMUNDERLYINGTYPE_OFFSET UNITYSDK_OFFSET(0x1430DEC0)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GETENUMVALUES_OFFSET UNITYSDK_OFFSET(0x1430EF50)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GETEVENTS_1_OFFSET UNITYSDK_OFFSET(0x1430E260)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GETEVENTS_OFFSET UNITYSDK_OFFSET(0x1430DE00)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GETEVENT_OFFSET UNITYSDK_OFFSET(0x1430E2C0)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GETFIELDS_OFFSET UNITYSDK_OFFSET(0x1430E1A0)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GETFIELD_OFFSET UNITYSDK_OFFSET(0x1430E570)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GETGENERICPARAMETERCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x1430E750)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GETINTERFACEMAP_OFFSET UNITYSDK_OFFSET(0x1430E8D0)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GETINTERFACES_OFFSET UNITYSDK_OFFSET(0x1430EA50)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GETINTERFACE_OFFSET UNITYSDK_OFFSET(0x1430D9B0)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GETMEMBERS_OFFSET UNITYSDK_OFFSET(0x1430ED00)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GETMEMBER_1_OFFSET UNITYSDK_OFFSET(0x1430DB00)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GETMEMBER_OFFSET UNITYSDK_OFFSET(0x1430D6C0)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GETMETHODIMPL_1_OFFSET UNITYSDK_OFFSET(0x1430EE30)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GETMETHODIMPL_OFFSET UNITYSDK_OFFSET(0x1430DF80)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GETMETHODS_OFFSET UNITYSDK_OFFSET(0x1430EBD0)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GETNESTEDTYPES_OFFSET UNITYSDK_OFFSET(0x1430DA20)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GETNESTEDTYPE_OFFSET UNITYSDK_OFFSET(0x1430DE60)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GETPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1430EE90)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GETPROPERTYIMPL_OFFSET UNITYSDK_OFFSET(0x1430EAB0)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GETTYPECODEIMPL_OFFSET UNITYSDK_OFFSET(0x1430E450)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GET_ASSEMBLYQUALIFIEDNAME_OFFSET UNITYSDK_OFFSET(0x1430DA10)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GET_ASSEMBLY_OFFSET UNITYSDK_OFFSET(0x1430E200)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GET_BASETYPE_OFFSET UNITYSDK_OFFSET(0x1430D720)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GET_DECLARINGMETHOD_OFFSET UNITYSDK_OFFSET(0x1430E140)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GET_DECLARINGTYPE_OFFSET UNITYSDK_OFFSET(0x1430E870)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GET_FULLNAME_OFFSET UNITYSDK_OFFSET(0x1430ED60)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GET_GENERICPARAMETERATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1430E320)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GET_GUID_OFFSET UNITYSDK_OFFSET(0x1430E020)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GET_ISENUM_OFFSET UNITYSDK_OFFSET(0x1430E930)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GET_ISGENERICTYPE_OFFSET UNITYSDK_OFFSET(0x1430DFE0)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GET_ISSECURITYCRITICAL_OFFSET UNITYSDK_OFFSET(0x1430DC90)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GET_ISSECURITYSAFECRITICAL_OFFSET UNITYSDK_OFFSET(0x1430E810)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GET_ISSECURITYTRANSPARENT_OFFSET UNITYSDK_OFFSET(0x1430E0E0)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GET_ISSERIALIZABLE_OFFSET UNITYSDK_OFFSET(0x1430ED70)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GET_ISSIGNATURETYPE_OFFSET UNITYSDK_OFFSET(0x1430ECF0)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GET_MEMBERTYPE_OFFSET UNITYSDK_OFFSET(0x1430DD30)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GET_METADATATOKEN_OFFSET UNITYSDK_OFFSET(0x1430E6F0)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GET_MODULE_OFFSET UNITYSDK_OFFSET(0x1430E7B0)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GET_REFLECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x1430E380)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GET_STRUCTLAYOUTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1430E5D0)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GET_TYPEHANDLE_OFFSET UNITYSDK_OFFSET(0x1430E080)
#define SYSTEM_REFLECTION_SIGNATURETYPE_GET_UNDERLYINGSYSTEMTYPE_OFFSET UNITYSDK_OFFSET(0x1430DC20)
#define SYSTEM_REFLECTION_SIGNATURETYPE_INVOKEMEMBER_OFFSET UNITYSDK_OFFSET(0x1430E690)
#define SYSTEM_REFLECTION_SIGNATURETYPE_ISASSIGNABLEFROM_OFFSET UNITYSDK_OFFSET(0x1430D780)
#define SYSTEM_REFLECTION_SIGNATURETYPE_ISCOMOBJECTIMPL_OFFSET UNITYSDK_OFFSET(0x1430DD40)
#define SYSTEM_REFLECTION_SIGNATURETYPE_ISCONTEXTFULIMPL_OFFSET UNITYSDK_OFFSET(0x1430E3E0)
#define SYSTEM_REFLECTION_SIGNATURETYPE_ISDEFINED_OFFSET UNITYSDK_OFFSET(0x1430DDA0)
#define SYSTEM_REFLECTION_SIGNATURETYPE_ISENUMDEFINED_OFFSET UNITYSDK_OFFSET(0x1430E4B0)
#define SYSTEM_REFLECTION_SIGNATURETYPE_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1430D8F0)
#define SYSTEM_REFLECTION_SIGNATURETYPE_ISINSTANCEOFTYPE_OFFSET UNITYSDK_OFFSET(0x1430EDD0)
#define SYSTEM_REFLECTION_SIGNATURETYPE_ISMARSHALBYREFIMPL_OFFSET UNITYSDK_OFFSET(0x1430DC30)
#define SYSTEM_REFLECTION_SIGNATURETYPE_ISPRIMITIVEIMPL_OFFSET UNITYSDK_OFFSET(0x1430D950)
#define SYSTEM_REFLECTION_SIGNATURETYPE_ISSUBCLASSOF_OFFSET UNITYSDK_OFFSET(0x1430E510)
#define SYSTEM_REFLECTION_SIGNATURETYPE_ISVALUETYPEIMPL_OFFSET UNITYSDK_OFFSET(0x1430DF20)
#define SYSTEM_REFLECTION_SIGNATURETYPE_MAKEARRAYTYPE_1_OFFSET UNITYSDK_OFFSET(0x1430E9D0)
#define SYSTEM_REFLECTION_SIGNATURETYPE_MAKEARRAYTYPE_OFFSET UNITYSDK_OFFSET(0x1430D840)
#define SYSTEM_REFLECTION_SIGNATURETYPE_MAKEBYREFTYPE_OFFSET UNITYSDK_OFFSET(0x1430DCF0)
#define SYSTEM_REFLECTION_SIGNATURETYPE_MAKEGENERICTYPE_OFFSET UNITYSDK_OFFSET(0x1430EB10)
#define SYSTEM_REFLECTION_SIGNATURETYPE_MAKEPOINTERTYPE_OFFSET UNITYSDK_OFFSET(0x1430E990)
#define SYSTEM_REFLECTION_SIGNATURETYPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1430E440)

namespace System::Reflection
{
	inline static constexpr unsigned int SignatureType_TypeDefinitionIndex = 42864;

	class SignatureType : public ::System::Type
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::System::Reflection::MemberInfo*>* GetMember(::System::String* E72BDBB74FF9E4A2, ::System::Reflection::MemberTypes F001312809ED3B48, ::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::Il2CppArray<::System::Reflection::MemberInfo*>*(*)(::PVOID, ::System::String*, ::System::Reflection::MemberTypes, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GETMEMBER_OFFSET))(this, E72BDBB74FF9E4A2, F001312809ED3B48, E605ED0332CC4AB8);
		}

		::System::Type* get_BaseType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GET_BASETYPE_OFFSET))(this);
		}

		::System::Boolean IsAssignableFrom(::System::Type* A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_ISASSIGNABLEFROM_OFFSET))(this, A9CF98C4ADA39894);
		}

		::Il2CppArray<::System::Object*>* GetCustomAttributes(::System::Type* ED5F29B69B31EE9A, ::System::Boolean ABF826729B414C42)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GETCUSTOMATTRIBUTES_OFFSET))(this, ED5F29B69B31EE9A, ABF826729B414C42);
		}

		::System::Type* MakeArrayType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_MAKEARRAYTYPE_OFFSET))(this);
		}

		::Il2CppArray<::System::String*>* GetEnumNames()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GETENUMNAMES_OFFSET))(this);
		}

		::System::Boolean IsEquivalentTo(::System::Type* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_ISEQUIVALENTTO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean IsPrimitiveImpl()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_ISPRIMITIVEIMPL_OFFSET))(this);
		}

		::System::Type* GetInterface(::System::String* E72BDBB74FF9E4A2, ::System::Boolean AB4F8487C7E67063)
		{
			return ((::System::Type*(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GETINTERFACE_OFFSET))(this, E72BDBB74FF9E4A2, AB4F8487C7E67063);
		}

		::System::String* get_AssemblyQualifiedName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GET_ASSEMBLYQUALIFIEDNAME_OFFSET))(this);
		}

		::Il2CppArray<::System::Type*>* GetNestedTypes(::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GETNESTEDTYPES_OFFSET))(this, E605ED0332CC4AB8);
		}

		::System::Type* GetElementType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GETELEMENTTYPE_OFFSET))(this);
		}

		::Il2CppArray<::System::Reflection::MemberInfo*>* FindMembers(::System::Reflection::MemberTypes EAC8BF4E2AE4A44A, ::System::Reflection::BindingFlags E605ED0332CC4AB8, ::System::Reflection::MemberFilter* A9381041F1373AA2, ::System::Object* FACABAA225A91E44)
		{
			return ((::Il2CppArray<::System::Reflection::MemberInfo*>*(*)(::PVOID, ::System::Reflection::MemberTypes, ::System::Reflection::BindingFlags, ::System::Reflection::MemberFilter*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_FINDMEMBERS_OFFSET))(this, EAC8BF4E2AE4A44A, E605ED0332CC4AB8, A9381041F1373AA2, FACABAA225A91E44);
		}

		::Il2CppArray<::System::Reflection::MemberInfo*>* GetMember_1(::System::String* E72BDBB74FF9E4A2, ::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::Il2CppArray<::System::Reflection::MemberInfo*>*(*)(::PVOID, ::System::String*, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GETMEMBER_1_OFFSET))(this, E72BDBB74FF9E4A2, E605ED0332CC4AB8);
		}

		::Il2CppArray<::System::Reflection::MemberInfo*>* GetDefaultMembers()
		{
			return ((::Il2CppArray<::System::Reflection::MemberInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GETDEFAULTMEMBERS_OFFSET))(this);
		}

		::Il2CppArray<::System::Reflection::ConstructorInfo*>* GetConstructors(::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::Il2CppArray<::System::Reflection::ConstructorInfo*>*(*)(::PVOID, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GETCONSTRUCTORS_OFFSET))(this, E605ED0332CC4AB8);
		}

		::System::Type* get_UnderlyingSystemType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GET_UNDERLYINGSYSTEMTYPE_OFFSET))(this);
		}

		::System::Boolean IsMarshalByRefImpl()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_ISMARSHALBYREFIMPL_OFFSET))(this);
		}

		::System::Boolean get_IsSecurityCritical()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GET_ISSECURITYCRITICAL_OFFSET))(this);
		}

		::System::Type* MakeByRefType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_MAKEBYREFTYPE_OFFSET))(this);
		}

		::System::Reflection::MemberTypes get_MemberType()
		{
			return ((::System::Reflection::MemberTypes(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GET_MEMBERTYPE_OFFSET))(this);
		}

		::System::Boolean IsCOMObjectImpl()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_ISCOMOBJECTIMPL_OFFSET))(this);
		}

		::System::Boolean IsDefined(::System::Type* ED5F29B69B31EE9A, ::System::Boolean ABF826729B414C42)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_ISDEFINED_OFFSET))(this, ED5F29B69B31EE9A, ABF826729B414C42);
		}

		::Il2CppArray<::System::Reflection::EventInfo*>* GetEvents(::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::Il2CppArray<::System::Reflection::EventInfo*>*(*)(::PVOID, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GETEVENTS_OFFSET))(this, E605ED0332CC4AB8);
		}

		::System::Type* GetNestedType(::System::String* E72BDBB74FF9E4A2, ::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::System::Type*(*)(::PVOID, ::System::String*, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GETNESTEDTYPE_OFFSET))(this, E72BDBB74FF9E4A2, E605ED0332CC4AB8);
		}

		::System::Type* GetEnumUnderlyingType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GETENUMUNDERLYINGTYPE_OFFSET))(this);
		}

		::System::Boolean IsValueTypeImpl()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_ISVALUETYPEIMPL_OFFSET))(this);
		}

		::System::Reflection::MethodInfo* GetMethodImpl(::System::String* E72BDBB74FF9E4A2, ::System::Reflection::BindingFlags E605ED0332CC4AB8, ::System::Reflection::Binder* F1A182D74335DC43, ::System::Reflection::CallingConventions B14DA7D40D416AC2, ::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71, ::Il2CppArray<::System::Reflection::ParameterModifier>* E35A5A6B74C76448)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GETMETHODIMPL_OFFSET))(this, E72BDBB74FF9E4A2, E605ED0332CC4AB8, F1A182D74335DC43, B14DA7D40D416AC2, BBA1BE812A0BBC71, E35A5A6B74C76448);
		}

		::System::Boolean get_IsGenericType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GET_ISGENERICTYPE_OFFSET))(this);
		}

		::System::Guid get_GUID()
		{
			return ((::System::Guid(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GET_GUID_OFFSET))(this);
		}

		::System::RuntimeTypeHandle get_TypeHandle()
		{
			return ((::System::RuntimeTypeHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GET_TYPEHANDLE_OFFSET))(this);
		}

		::System::Boolean get_IsSecurityTransparent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GET_ISSECURITYTRANSPARENT_OFFSET))(this);
		}

		::System::Reflection::MethodBase* get_DeclaringMethod()
		{
			return ((::System::Reflection::MethodBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GET_DECLARINGMETHOD_OFFSET))(this);
		}

		::Il2CppArray<::System::Reflection::FieldInfo*>* GetFields(::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::Il2CppArray<::System::Reflection::FieldInfo*>*(*)(::PVOID, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GETFIELDS_OFFSET))(this, E605ED0332CC4AB8);
		}

		::System::Reflection::Assembly* get_Assembly()
		{
			return ((::System::Reflection::Assembly*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GET_ASSEMBLY_OFFSET))(this);
		}

		::Il2CppArray<::System::Reflection::EventInfo*>* GetEvents_1()
		{
			return ((::Il2CppArray<::System::Reflection::EventInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GETEVENTS_1_OFFSET))(this);
		}

		::System::Reflection::EventInfo* GetEvent(::System::String* E72BDBB74FF9E4A2, ::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::System::Reflection::EventInfo*(*)(::PVOID, ::System::String*, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GETEVENT_OFFSET))(this, E72BDBB74FF9E4A2, E605ED0332CC4AB8);
		}

		::System::Reflection::GenericParameterAttributes get_GenericParameterAttributes()
		{
			return ((::System::Reflection::GenericParameterAttributes(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GET_GENERICPARAMETERATTRIBUTES_OFFSET))(this);
		}

		::System::Type* get_ReflectedType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GET_REFLECTEDTYPE_OFFSET))(this);
		}

		::System::Boolean IsContextfulImpl()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_ISCONTEXTFULIMPL_OFFSET))(this);
		}

		::System::TypeCode GetTypeCodeImpl()
		{
			return ((::System::TypeCode(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GETTYPECODEIMPL_OFFSET))(this);
		}

		::System::Boolean IsEnumDefined(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_ISENUMDEFINED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSubclassOf(::System::Type* A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_ISSUBCLASSOF_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::Reflection::FieldInfo* GetField(::System::String* E72BDBB74FF9E4A2, ::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::System::Reflection::FieldInfo*(*)(::PVOID, ::System::String*, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GETFIELD_OFFSET))(this, E72BDBB74FF9E4A2, E605ED0332CC4AB8);
		}

		::System::Runtime::InteropServices::StructLayoutAttribute* get_StructLayoutAttribute()
		{
			return ((::System::Runtime::InteropServices::StructLayoutAttribute*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GET_STRUCTLAYOUTATTRIBUTE_OFFSET))(this);
		}

		::System::String* GetEnumName(::System::Object* E195662459BB85EA)
		{
			return ((::System::String*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GETENUMNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Object* InvokeMember(::System::String* E72BDBB74FF9E4A2, ::System::Reflection::BindingFlags FDEED8967DACEC56, ::System::Reflection::Binder* F1A182D74335DC43, ::System::Object* A729875DF9D84702, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7, ::Il2CppArray<::System::Reflection::ParameterModifier>* E35A5A6B74C76448, ::System::Globalization::CultureInfo* B098E1F4900EE37A, ::Il2CppArray<::System::String*>* AA9E9072B6B2089A)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Object*, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, ::System::Globalization::CultureInfo*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_INVOKEMEMBER_OFFSET))(this, E72BDBB74FF9E4A2, FDEED8967DACEC56, F1A182D74335DC43, A729875DF9D84702, B16B01AD73B7A9C7, E35A5A6B74C76448, B098E1F4900EE37A, AA9E9072B6B2089A);
		}

		::System::Int32 get_MetadataToken()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GET_METADATATOKEN_OFFSET))(this);
		}

		::Il2CppArray<::System::Type*>* GetGenericParameterConstraints()
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GETGENERICPARAMETERCONSTRAINTS_OFFSET))(this);
		}

		::System::Reflection::Module* get_Module()
		{
			return ((::System::Reflection::Module*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GET_MODULE_OFFSET))(this);
		}

		::System::Boolean get_IsSecuritySafeCritical()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GET_ISSECURITYSAFECRITICAL_OFFSET))(this);
		}

		::System::Type* get_DeclaringType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GET_DECLARINGTYPE_OFFSET))(this);
		}

		::System::Reflection::InterfaceMapping GetInterfaceMap(::System::Type* FD1166D47897DF84)
		{
			return ((::System::Reflection::InterfaceMapping(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GETINTERFACEMAP_OFFSET))(this, FD1166D47897DF84);
		}

		::System::Boolean get_IsEnum()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GET_ISENUM_OFFSET))(this);
		}

		::System::Type* MakePointerType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_MAKEPOINTERTYPE_OFFSET))(this);
		}

		::System::Type* MakeArrayType_1(::System::Int32 A38A8C864A0A0DF7)
		{
			return ((::System::Type*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_MAKEARRAYTYPE_1_OFFSET))(this, A38A8C864A0A0DF7);
		}

		::Il2CppArray<::System::Type*>* GetInterfaces()
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GETINTERFACES_OFFSET))(this);
		}

		::System::Reflection::PropertyInfo* GetPropertyImpl(::System::String* E72BDBB74FF9E4A2, ::System::Reflection::BindingFlags E605ED0332CC4AB8, ::System::Reflection::Binder* F1A182D74335DC43, ::System::Type* FEC5172FB357E103, ::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71, ::Il2CppArray<::System::Reflection::ParameterModifier>* E35A5A6B74C76448)
		{
			return ((::System::Reflection::PropertyInfo*(*)(::PVOID, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GETPROPERTYIMPL_OFFSET))(this, E72BDBB74FF9E4A2, E605ED0332CC4AB8, F1A182D74335DC43, FEC5172FB357E103, BBA1BE812A0BBC71, E35A5A6B74C76448);
		}

		::System::Type* MakeGenericType(::Il2CppArray<::System::Type*>* E415C7EABC598265)
		{
			return ((::System::Type*(*)(::PVOID, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_MAKEGENERICTYPE_OFFSET))(this, E415C7EABC598265);
		}

		::System::Reflection::TypeAttributes GetAttributeFlagsImpl()
		{
			return ((::System::Reflection::TypeAttributes(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GETATTRIBUTEFLAGSIMPL_OFFSET))(this);
		}

		::Il2CppArray<::System::Reflection::MethodInfo*>* GetMethods(::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::Il2CppArray<::System::Reflection::MethodInfo*>*(*)(::PVOID, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GETMETHODS_OFFSET))(this, E605ED0332CC4AB8);
		}

		::System::Reflection::ConstructorInfo* GetConstructorImpl(::System::Reflection::BindingFlags E605ED0332CC4AB8, ::System::Reflection::Binder* F1A182D74335DC43, ::System::Reflection::CallingConventions B14DA7D40D416AC2, ::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71, ::Il2CppArray<::System::Reflection::ParameterModifier>* E35A5A6B74C76448)
		{
			return ((::System::Reflection::ConstructorInfo*(*)(::PVOID, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GETCONSTRUCTORIMPL_OFFSET))(this, E605ED0332CC4AB8, F1A182D74335DC43, B14DA7D40D416AC2, BBA1BE812A0BBC71, E35A5A6B74C76448);
		}

		::Il2CppArray<::System::Object*>* GetCustomAttributes_1(::System::Boolean ABF826729B414C42)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GETCUSTOMATTRIBUTES_1_OFFSET))(this, ABF826729B414C42);
		}

		::System::Boolean get_IsSignatureType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GET_ISSIGNATURETYPE_OFFSET))(this);
		}

		::Il2CppArray<::System::Reflection::MemberInfo*>* GetMembers(::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::Il2CppArray<::System::Reflection::MemberInfo*>*(*)(::PVOID, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GETMEMBERS_OFFSET))(this, E605ED0332CC4AB8);
		}

		::System::String* get_FullName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GET_FULLNAME_OFFSET))(this);
		}

		::System::Boolean get_IsSerializable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GET_ISSERIALIZABLE_OFFSET))(this);
		}

		::System::Boolean IsInstanceOfType(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_ISINSTANCEOFTYPE_OFFSET))(this, F16C4ECA8B1113D9);
		}

		::System::Reflection::MethodInfo* GetMethodImpl_1(::System::String* E72BDBB74FF9E4A2, ::System::Int32 F1BC0284CD8E666E, ::System::Reflection::BindingFlags E605ED0332CC4AB8, ::System::Reflection::Binder* F1A182D74335DC43, ::System::Reflection::CallingConventions B14DA7D40D416AC2, ::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71, ::Il2CppArray<::System::Reflection::ParameterModifier>* E35A5A6B74C76448)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GETMETHODIMPL_1_OFFSET))(this, E72BDBB74FF9E4A2, F1BC0284CD8E666E, E605ED0332CC4AB8, F1A182D74335DC43, B14DA7D40D416AC2, BBA1BE812A0BBC71, E35A5A6B74C76448);
		}

		::Il2CppArray<::System::Reflection::PropertyInfo*>* GetProperties(::System::Reflection::BindingFlags E605ED0332CC4AB8)
		{
			return ((::Il2CppArray<::System::Reflection::PropertyInfo*>*(*)(::PVOID, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GETPROPERTIES_OFFSET))(this, E605ED0332CC4AB8);
		}

		::Il2CppArray<::System::Type*>* FindInterfaces(::System::Reflection::TypeFilter* A9381041F1373AA2, ::System::Object* FACABAA225A91E44)
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID, ::System::Reflection::TypeFilter*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_FINDINTERFACES_OFFSET))(this, A9381041F1373AA2, FACABAA225A91E44);
		}

		::System::Array* GetEnumValues()
		{
			return ((::System::Array*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_SIGNATURETYPE_GETENUMVALUES_OFFSET))(this);
		}
	};
}
