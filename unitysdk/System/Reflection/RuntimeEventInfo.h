#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/BindingFlags.h"
#include "unitysdk/System/Reflection/EventInfo.h"
#include "unitysdk/System/Reflection/MonoEventInfo.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class Object; }
namespace System { class RuntimeType; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Reflection { class MethodInfo; }
namespace System::Reflection { class Module; }
namespace System::Reflection { class RuntimeModule; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GETADDMETHOD_OFFSET UNITYSDK_OFFSET(0x14311420)
#define SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GETBINDINGFLAGS_OFFSET UNITYSDK_OFFSET(0x143112E0)
#define SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GETCUSTOMATTRIBUTES_1_OFFSET UNITYSDK_OFFSET(0x14311630)
#define SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GETCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x14311070)
#define SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GETDECLARINGTYPEINTERNAL_OFFSET UNITYSDK_OFFSET(0x143111B0)
#define SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GETEVENTINFO_OFFSET UNITYSDK_OFFSET(0x14310F80)
#define SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x14311530)
#define SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GETRAISEMETHOD_OFFSET UNITYSDK_OFFSET(0x14311490)
#define SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GETREMOVEMETHOD_OFFSET UNITYSDK_OFFSET(0x14311260)
#define SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GETRUNTIMEMODULE_OFFSET UNITYSDK_OFFSET(0x14311150)
#define SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GET_BINDINGFLAGS_OFFSET UNITYSDK_OFFSET(0x143112D0)
#define SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GET_DECLARINGTYPE_OFFSET UNITYSDK_OFFSET(0x14311500)
#define SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GET_EVENT_INFO_OFFSET UNITYSDK_OFFSET(0x14310FE0)
#define SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GET_METADATATOKEN_OFFSET UNITYSDK_OFFSET(0x14311120)
#define SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GET_METADATA_TOKEN_OFFSET UNITYSDK_OFFSET(0x14311080)
#define SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GET_MODULE_OFFSET UNITYSDK_OFFSET(0x14311200)
#define SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0x143110C0)
#define SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GET_REFLECTEDTYPEINTERNAL_OFFSET UNITYSDK_OFFSET(0x14310F30)
#define SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GET_REFLECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x143110F0)
#define SYSTEM_REFLECTION_RUNTIMEEVENTINFO_ISDEFINED_OFFSET UNITYSDK_OFFSET(0x14310FF0)
#define SYSTEM_REFLECTION_RUNTIMEEVENTINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14311000)
#define SYSTEM_REFLECTION_RUNTIMEEVENTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x143110B0)

namespace System::Reflection
{
	inline static constexpr unsigned int RuntimeEventInfo_TypeDefinitionIndex = 42894;

	class RuntimeEventInfo : public ::System::Reflection::EventInfo
	{
	public:
		::System::IntPtr klass; // 0x18
		::System::IntPtr handle; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEEVENTINFO__CTOR_OFFSET))(this);
		}

		::System::RuntimeType* get_ReflectedTypeInternal()
		{
			return ((::System::RuntimeType*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GET_REFLECTEDTYPEINTERNAL_OFFSET))(this);
		}

		static ::System::Reflection::MonoEventInfo GetEventInfo(::System::Reflection::RuntimeEventInfo* E8983B5AA1C9F3C6)
		{
			return ((::System::Reflection::MonoEventInfo(*)(::System::Reflection::RuntimeEventInfo*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GETEVENTINFO_OFFSET))(E8983B5AA1C9F3C6);
		}

		::System::Boolean IsDefined(::System::Type* ED5F29B69B31EE9A, ::System::Boolean ABF826729B414C42)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEEVENTINFO_ISDEFINED_OFFSET))(this, ED5F29B69B31EE9A, ABF826729B414C42);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEEVENTINFO_TOSTRING_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* GetCustomAttributes(::System::Type* ED5F29B69B31EE9A, ::System::Boolean ABF826729B414C42)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GETCUSTOMATTRIBUTES_OFFSET))(this, ED5F29B69B31EE9A, ABF826729B414C42);
		}

		static ::System::Int32 get_metadata_token(::System::Reflection::RuntimeEventInfo* EBF75F31B0067A8E)
		{
			return ((::System::Int32(*)(::System::Reflection::RuntimeEventInfo*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GET_METADATA_TOKEN_OFFSET))(EBF75F31B0067A8E);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GET_NAME_OFFSET))(this);
		}

		::System::Type* get_ReflectedType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GET_REFLECTEDTYPE_OFFSET))(this);
		}

		::System::Int32 get_MetadataToken()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GET_METADATATOKEN_OFFSET))(this);
		}

		::System::Reflection::RuntimeModule* GetRuntimeModule()
		{
			return ((::System::Reflection::RuntimeModule*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GETRUNTIMEMODULE_OFFSET))(this);
		}

		static ::System::Void get_event_info(::System::Reflection::RuntimeEventInfo* E8983B5AA1C9F3C6, ::System::Reflection::MonoEventInfo& B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::System::Reflection::RuntimeEventInfo*, ::System::Reflection::MonoEventInfo&))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GET_EVENT_INFO_OFFSET))(E8983B5AA1C9F3C6, B3024CD6CFE45067);
		}

		::System::Reflection::Module* get_Module()
		{
			return ((::System::Reflection::Module*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GET_MODULE_OFFSET))(this);
		}

		::System::RuntimeType* GetDeclaringTypeInternal()
		{
			return ((::System::RuntimeType*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GETDECLARINGTYPEINTERNAL_OFFSET))(this);
		}

		::System::Reflection::MethodInfo* GetRemoveMethod(::System::Boolean A0A3575D7F1B4909)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GETREMOVEMETHOD_OFFSET))(this, A0A3575D7F1B4909);
		}

		::System::Reflection::BindingFlags get_BindingFlags()
		{
			return ((::System::Reflection::BindingFlags(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GET_BINDINGFLAGS_OFFSET))(this);
		}

		::System::Reflection::MethodInfo* GetAddMethod(::System::Boolean A0A3575D7F1B4909)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GETADDMETHOD_OFFSET))(this, A0A3575D7F1B4909);
		}

		::System::Reflection::MethodInfo* GetRaiseMethod(::System::Boolean A0A3575D7F1B4909)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GETRAISEMETHOD_OFFSET))(this, A0A3575D7F1B4909);
		}

		::System::Type* get_DeclaringType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GET_DECLARINGTYPE_OFFSET))(this);
		}

		::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::Il2CppArray<::System::Object*>* GetCustomAttributes_1(::System::Boolean ABF826729B414C42)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GETCUSTOMATTRIBUTES_1_OFFSET))(this, ABF826729B414C42);
		}

		::System::Reflection::BindingFlags GetBindingFlags()
		{
			return ((::System::Reflection::BindingFlags(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEEVENTINFO_GETBINDINGFLAGS_OFFSET))(this);
		}
	};
}
