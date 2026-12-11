#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/BindingFlags.h"
#include "unitysdk/System/Reflection/MonoPropertyInfo.h"
#include "unitysdk/System/Reflection/PInfo.h"
#include "unitysdk/System/Reflection/PropertyInfo.h"
#include "unitysdk/Mono/RuntimePropertyHandle.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"
#include "unitysdk/System/RuntimeTypeHandle.h"

namespace System { class Object; }
namespace System { class RuntimeType; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Globalization { class CultureInfo; }
namespace System::Reflection { class Binder; }
namespace System::Reflection { class MethodInfo; }
namespace System::Reflection { class Module; }
namespace System::Reflection { class ParameterInfo; }
namespace System::Reflection { class RuntimeModule; }
namespace System::Reflection { class RuntimePropertyInfo_GetterAdapter; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_CACHEPROPERTYINFO_OFFSET UNITYSDK_OFFSET(0x1431A400)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_FORMATNAMEANDSIG_OFFSET UNITYSDK_OFFSET(0x1431A6C0)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETCUSTOMATTRIBUTES_1_OFFSET UNITYSDK_OFFSET(0x1431B310)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1431A2E0)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETDECLARINGTYPEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1431AC50)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETGETMETHOD_OFFSET UNITYSDK_OFFSET(0x1431ABD0)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETINDEXPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1431AA20)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1431AE60)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETPROPERTYFROMHANDLE_OFFSET UNITYSDK_OFFSET(0x1431A560)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETRUNTIMEMODULE_OFFSET UNITYSDK_OFFSET(0x1431A350)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETSETMETHOD_OFFSET UNITYSDK_OFFSET(0x1431ADC0)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETVALUE_1_OFFSET UNITYSDK_OFFSET(0x1431B120)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETVALUE_OFFSET UNITYSDK_OFFSET(0x1431B0E0)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_BINDINGFLAGS_OFFSET UNITYSDK_OFFSET(0x1431AE50)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_CANREAD_OFFSET UNITYSDK_OFFSET(0x1431A3B0)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_CANWRITE_OFFSET UNITYSDK_OFFSET(0x1431B080)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_DECLARINGTYPE_OFFSET UNITYSDK_OFFSET(0x1431ACA0)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_METADATATOKEN_OFFSET UNITYSDK_OFFSET(0x1431A280)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_METADATA_TOKEN_OFFSET UNITYSDK_OFFSET(0x1431A2B0)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_MODULE_OFFSET UNITYSDK_OFFSET(0x1431A2F0)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1431ACE0)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0x1431AF80)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_PROPERTY_INFO_OFFSET UNITYSDK_OFFSET(0x1431A690)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_REFLECTEDTYPEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1431AD70)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_REFLECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x1431B320)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_INTERNAL_FROM_HANDLE_TYPE_OFFSET UNITYSDK_OFFSET(0x1431A630)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_ISDEFINED_OFFSET UNITYSDK_OFFSET(0x1431A6A0)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_SERIALIZATIONTOSTRING_OFFSET UNITYSDK_OFFSET(0x1431AA10)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1431A810)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1431A6B0)
#define SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1431AD60)

namespace System::Reflection
{
	inline static constexpr unsigned int RuntimePropertyInfo_TypeDefinitionIndex = 42967;

	class RuntimePropertyInfo : public ::System::Reflection::PropertyInfo
	{
	public:
		::System::IntPtr klass; // 0x10
		::System::IntPtr prop; // 0x18
		::System::Reflection::MonoPropertyInfo info; // 0x20
		::System::Reflection::PInfo cached; // 0x50
		::System::Byte _padding0[0x4];
		::System::Reflection::RuntimePropertyInfo_GetterAdapter* cached_getter; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MetadataToken()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_METADATATOKEN_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* GetCustomAttributes(::System::Type* ED5F29B69B31EE9A, ::System::Boolean ABF826729B414C42)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETCUSTOMATTRIBUTES_OFFSET))(this, ED5F29B69B31EE9A, ABF826729B414C42);
		}

		::System::Reflection::Module* get_Module()
		{
			return ((::System::Reflection::Module*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_MODULE_OFFSET))(this);
		}

		::System::Boolean get_CanRead()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_CANREAD_OFFSET))(this);
		}

		static ::System::Reflection::PropertyInfo* GetPropertyFromHandle(::Mono::RuntimePropertyHandle E60C781D5FF2FD9B, ::System::RuntimeTypeHandle FFC12C4A727469D8)
		{
			return ((::System::Reflection::PropertyInfo*(*)(::Mono::RuntimePropertyHandle, ::System::RuntimeTypeHandle))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETPROPERTYFROMHANDLE_OFFSET))(E60C781D5FF2FD9B, FFC12C4A727469D8);
		}

		::System::Void CachePropertyInfo(::System::Reflection::PInfo A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::PInfo))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_CACHEPROPERTYINFO_OFFSET))(this, A7D557BFE69CBB13);
		}

		::System::Boolean IsDefined(::System::Type* ED5F29B69B31EE9A, ::System::Boolean ABF826729B414C42)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_ISDEFINED_OFFSET))(this, ED5F29B69B31EE9A, ABF826729B414C42);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void SetValue(::System::Object* E6305A864FEE47A4, ::System::Object* E195662459BB85EA, ::System::Reflection::BindingFlags FDEED8967DACEC56, ::System::Reflection::Binder* F1A182D74335DC43, ::Il2CppArray<::System::Object*>* A49D34EC4D431153, ::System::Globalization::CultureInfo* B098E1F4900EE37A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::System::Object*>*, ::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_SETVALUE_OFFSET))(this, E6305A864FEE47A4, E195662459BB85EA, FDEED8967DACEC56, F1A182D74335DC43, A49D34EC4D431153, B098E1F4900EE37A);
		}

		::System::String* SerializationToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_SERIALIZATIONTOSTRING_OFFSET))(this);
		}

		::Il2CppArray<::System::Reflection::ParameterInfo*>* GetIndexParameters()
		{
			return ((::Il2CppArray<::System::Reflection::ParameterInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETINDEXPARAMETERS_OFFSET))(this);
		}

		::System::Reflection::MethodInfo* GetGetMethod(::System::Boolean A0A3575D7F1B4909)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETGETMETHOD_OFFSET))(this, A0A3575D7F1B4909);
		}

		::System::RuntimeType* GetDeclaringTypeInternal()
		{
			return ((::System::RuntimeType*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETDECLARINGTYPEINTERNAL_OFFSET))(this);
		}

		::System::Type* get_DeclaringType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_DECLARINGTYPE_OFFSET))(this);
		}

		static ::System::Reflection::PropertyInfo* internal_from_handle_type(::System::IntPtr FC54CB6D1882CEFF, ::System::IntPtr A985CE5454A7751A)
		{
			return ((::System::Reflection::PropertyInfo*(*)(::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_INTERNAL_FROM_HANDLE_TYPE_OFFSET))(FC54CB6D1882CEFF, A985CE5454A7751A);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_NAME_OFFSET))(this);
		}

		::System::RuntimeType* get_ReflectedTypeInternal()
		{
			return ((::System::RuntimeType*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_REFLECTEDTYPEINTERNAL_OFFSET))(this);
		}

		::System::Reflection::MethodInfo* GetSetMethod(::System::Boolean A0A3575D7F1B4909)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETSETMETHOD_OFFSET))(this, A0A3575D7F1B4909);
		}

		::System::Reflection::BindingFlags get_BindingFlags()
		{
			return ((::System::Reflection::BindingFlags(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_BINDINGFLAGS_OFFSET))(this);
		}

		static ::System::Int32 get_metadata_token(::System::Reflection::RuntimePropertyInfo* A56D3ACD30F01AC0)
		{
			return ((::System::Int32(*)(::System::Reflection::RuntimePropertyInfo*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_METADATA_TOKEN_OFFSET))(A56D3ACD30F01AC0);
		}

		static ::System::Void get_property_info(::System::Reflection::RuntimePropertyInfo* E1266DED78409A6E, ::System::Reflection::MonoPropertyInfo& B3024CD6CFE45067, ::System::Reflection::PInfo F7C5860910AA50D5)
		{
			return ((::System::Void(*)(::System::Reflection::RuntimePropertyInfo*, ::System::Reflection::MonoPropertyInfo&, ::System::Reflection::PInfo))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_PROPERTY_INFO_OFFSET))(E1266DED78409A6E, B3024CD6CFE45067, F7C5860910AA50D5);
		}

		::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Type* get_PropertyType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_PROPERTYTYPE_OFFSET))(this);
		}

		::System::Boolean get_CanWrite()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_CANWRITE_OFFSET))(this);
		}

		::System::String* FormatNameAndSig(::System::Boolean EE997DE247AA6486)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_FORMATNAMEANDSIG_OFFSET))(this, EE997DE247AA6486);
		}

		::System::Object* GetValue(::System::Object* E6305A864FEE47A4, ::Il2CppArray<::System::Object*>* A49D34EC4D431153)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETVALUE_OFFSET))(this, E6305A864FEE47A4, A49D34EC4D431153);
		}

		::System::Object* GetValue_1(::System::Object* E6305A864FEE47A4, ::System::Reflection::BindingFlags FDEED8967DACEC56, ::System::Reflection::Binder* F1A182D74335DC43, ::Il2CppArray<::System::Object*>* A49D34EC4D431153, ::System::Globalization::CultureInfo* B098E1F4900EE37A)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::System::Object*>*, ::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETVALUE_1_OFFSET))(this, E6305A864FEE47A4, FDEED8967DACEC56, F1A182D74335DC43, A49D34EC4D431153, B098E1F4900EE37A);
		}

		::Il2CppArray<::System::Object*>* GetCustomAttributes_1(::System::Boolean ABF826729B414C42)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETCUSTOMATTRIBUTES_1_OFFSET))(this, ABF826729B414C42);
		}

		::System::Reflection::RuntimeModule* GetRuntimeModule()
		{
			return ((::System::Reflection::RuntimeModule*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GETRUNTIMEMODULE_OFFSET))(this);
		}

		::System::Type* get_ReflectedType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPROPERTYINFO_GET_REFLECTEDTYPE_OFFSET))(this);
		}
	};
}
