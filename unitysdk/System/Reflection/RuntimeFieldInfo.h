#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/BindingFlags.h"
#include "unitysdk/System/Reflection/FieldAttributes.h"
#include "unitysdk/System/Reflection/RtFieldInfo.h"
#include "unitysdk/System/RuntimeFieldHandle.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"
#include "unitysdk/System/TypedReference.h"

namespace System { class Object; }
namespace System { class RuntimeType; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Globalization { class CultureInfo; }
namespace System::Reflection { class Binder; }
namespace System::Reflection { class FieldInfo; }
namespace System::Reflection { class Module; }
namespace System::Reflection { class RuntimeModule; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO_CHECKCONSISTENCY_OFFSET UNITYSDK_OFFSET(0x141805F0)
#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO_CHECKGENERIC_OFFSET UNITYSDK_OFFSET(0x1417F5E0)
#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GETCUSTOMATTRIBUTES_1_OFFSET UNITYSDK_OFFSET(0x14180750)
#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GETCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1417FEC0)
#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GETDECLARINGTYPEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1417FA60)
#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GETFIELDOFFSET_OFFSET UNITYSDK_OFFSET(0x14180490)
#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1417FAD0)
#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GETPARENTTYPE_OFFSET UNITYSDK_OFFSET(0x1417F360)
#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GETRAWCONSTANTVALUE_OFFSET UNITYSDK_OFFSET(0x1417F9F0)
#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GETRUNTIMEMODULE_OFFSET UNITYSDK_OFFSET(0x1417FA00)
#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GETVALUEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1417FE50)
#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GETVALUE_OFFSET UNITYSDK_OFFSET(0x1417FCF0)
#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1417FCD0)
#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GET_BINDINGFLAGS_OFFSET UNITYSDK_OFFSET(0x1417FAC0)
#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GET_DECLARINGTYPE_OFFSET UNITYSDK_OFFSET(0x1417F180)
#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GET_FIELDHANDLE_OFFSET UNITYSDK_OFFSET(0x141804C0)
#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GET_FIELDTYPE_OFFSET UNITYSDK_OFFSET(0x1417FED0)
#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GET_METADATATOKEN_OFFSET UNITYSDK_OFFSET(0x1417FE60)
#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GET_METADATA_TOKEN_OFFSET UNITYSDK_OFFSET(0x1417FE90)
#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GET_MODULE_OFFSET UNITYSDK_OFFSET(0x1417FC30)
#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1417FEE0)
#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GET_REFLECTEDTYPEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1417FBE0)
#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GET_REFLECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x1417FAB0)
#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO_ISDEFINED_OFFSET UNITYSDK_OFFSET(0x1417FEF0)
#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO_RESOLVETYPE_OFFSET UNITYSDK_OFFSET(0x1417FCE0)
#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO_SETVALUEDIRECT_OFFSET UNITYSDK_OFFSET(0x141804D0)
#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO_SETVALUEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1417F660)
#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1417F370)
#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1417F130)
#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO_UNSAFEGETVALUE_OFFSET UNITYSDK_OFFSET(0x14180480)
#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO_UNSAFESETVALUE_OFFSET UNITYSDK_OFFSET(0x1417FC90)
#define SYSTEM_REFLECTION_RUNTIMEFIELDINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x141804B0)

namespace System::Reflection
{
	inline static constexpr unsigned int RuntimeFieldInfo_TypeDefinitionIndex = 41883;

	class RuntimeFieldInfo : public ::System::Reflection::RtFieldInfo
	{
	public:
		::System::IntPtr klass; // 0x10
		::System::RuntimeFieldHandle fhandle; // 0x18
		::System::String* name; // 0x20
		::System::Type* type; // 0x28
		::System::Reflection::FieldAttributes attrs; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO__CTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO_TOSTRING_OFFSET))(this);
		}

		::System::Type* get_DeclaringType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GET_DECLARINGTYPE_OFFSET))(this);
		}

		::System::Void SetValue(::System::Object* E6305A864FEE47A4, ::System::Object* B46EDD121193FFAE, ::System::Reflection::BindingFlags FDEED8967DACEC56, ::System::Reflection::Binder* F1A182D74335DC43, ::System::Globalization::CultureInfo* B098E1F4900EE37A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO_SETVALUE_OFFSET))(this, E6305A864FEE47A4, B46EDD121193FFAE, FDEED8967DACEC56, F1A182D74335DC43, B098E1F4900EE37A);
		}

		::System::Object* GetRawConstantValue()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GETRAWCONSTANTVALUE_OFFSET))(this);
		}

		::System::Reflection::RuntimeModule* GetRuntimeModule()
		{
			return ((::System::Reflection::RuntimeModule*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GETRUNTIMEMODULE_OFFSET))(this);
		}

		::System::Type* get_ReflectedType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GET_REFLECTEDTYPE_OFFSET))(this);
		}

		::System::RuntimeType* GetDeclaringTypeInternal()
		{
			return ((::System::RuntimeType*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GETDECLARINGTYPEINTERNAL_OFFSET))(this);
		}

		::System::Reflection::BindingFlags get_BindingFlags()
		{
			return ((::System::Reflection::BindingFlags(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GET_BINDINGFLAGS_OFFSET))(this);
		}

		::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Reflection::Module* get_Module()
		{
			return ((::System::Reflection::Module*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GET_MODULE_OFFSET))(this);
		}

		::System::Void CheckGeneric()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO_CHECKGENERIC_OFFSET))(this);
		}

		::System::Void UnsafeSetValue(::System::Object* E6305A864FEE47A4, ::System::Object* E195662459BB85EA, ::System::Reflection::BindingFlags FDEED8967DACEC56, ::System::Reflection::Binder* F1A182D74335DC43, ::System::Globalization::CultureInfo* B098E1F4900EE37A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO_UNSAFESETVALUE_OFFSET))(this, E6305A864FEE47A4, E195662459BB85EA, FDEED8967DACEC56, F1A182D74335DC43, B098E1F4900EE37A);
		}

		::System::Reflection::FieldAttributes get_Attributes()
		{
			return ((::System::Reflection::FieldAttributes(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GET_ATTRIBUTES_OFFSET))(this);
		}

		::System::Type* ResolveType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO_RESOLVETYPE_OFFSET))(this);
		}

		::System::Object* GetValue(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GETVALUE_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_MetadataToken()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GET_METADATATOKEN_OFFSET))(this);
		}

		::System::Type* GetParentType(::System::Boolean BC1BFA7EAE4F9D1A)
		{
			return ((::System::Type*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GETPARENTTYPE_OFFSET))(this, BC1BFA7EAE4F9D1A);
		}

		::Il2CppArray<::System::Object*>* GetCustomAttributes(::System::Boolean ABF826729B414C42)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GETCUSTOMATTRIBUTES_OFFSET))(this, ABF826729B414C42);
		}

		::System::Type* get_FieldType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GET_FIELDTYPE_OFFSET))(this);
		}

		::System::RuntimeType* get_ReflectedTypeInternal()
		{
			return ((::System::RuntimeType*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GET_REFLECTEDTYPEINTERNAL_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GET_NAME_OFFSET))(this);
		}

		::System::Boolean IsDefined(::System::Type* ED5F29B69B31EE9A, ::System::Boolean ABF826729B414C42)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO_ISDEFINED_OFFSET))(this, ED5F29B69B31EE9A, ABF826729B414C42);
		}

		static ::System::Int32 get_metadata_token(::System::Reflection::RuntimeFieldInfo* EED80BE4791A4E3A)
		{
			return ((::System::Int32(*)(::System::Reflection::RuntimeFieldInfo*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GET_METADATA_TOKEN_OFFSET))(EED80BE4791A4E3A);
		}

		::System::Object* UnsafeGetValue(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO_UNSAFEGETVALUE_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetFieldOffset()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GETFIELDOFFSET_OFFSET))(this);
		}

		static ::System::Void SetValueInternal(::System::Reflection::FieldInfo* F0046212F91C8616, ::System::Object* E6305A864FEE47A4, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Reflection::FieldInfo*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO_SETVALUEINTERNAL_OFFSET))(F0046212F91C8616, E6305A864FEE47A4, E195662459BB85EA);
		}

		::System::RuntimeFieldHandle get_FieldHandle()
		{
			return ((::System::RuntimeFieldHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GET_FIELDHANDLE_OFFSET))(this);
		}

		::System::Void SetValueDirect(::System::TypedReference E6305A864FEE47A4, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::TypedReference, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO_SETVALUEDIRECT_OFFSET))(this, E6305A864FEE47A4, E195662459BB85EA);
		}

		::System::Void CheckConsistency(::System::Object* A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO_CHECKCONSISTENCY_OFFSET))(this, A729875DF9D84702);
		}

		::Il2CppArray<::System::Object*>* GetCustomAttributes_1(::System::Type* ED5F29B69B31EE9A, ::System::Boolean ABF826729B414C42)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GETCUSTOMATTRIBUTES_1_OFFSET))(this, ED5F29B69B31EE9A, ABF826729B414C42);
		}

		::System::Object* GetValueInternal(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEFIELDINFO_GETVALUEINTERNAL_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
