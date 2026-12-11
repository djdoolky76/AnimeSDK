#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/BindingFlags.h"
#include "unitysdk/System/Reflection/CallingConventions.h"
#include "unitysdk/System/Reflection/ConstructorInfo.h"
#include "unitysdk/System/Reflection/MethodAttributes.h"
#include "unitysdk/System/Reflection/MethodImplAttributes.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"
#include "unitysdk/System/RuntimeMethodHandle.h"

namespace System { class Exception; }
namespace System { class Object; }
namespace System { class RuntimeType; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Globalization { class CultureInfo; }
namespace System::Reflection { class Binder; }
namespace System::Reflection { class Module; }
namespace System::Reflection { class ParameterInfo; }
namespace System::Reflection { class RuntimeModule; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_DOINVOKE_OFFSET UNITYSDK_OFFSET(0x14355060)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GETCUSTOMATTRIBUTES_1_OFFSET UNITYSDK_OFFSET(0x143572B0)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GETCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x143571B0)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GETMETHODIMPLEMENTATIONFLAGS_OFFSET UNITYSDK_OFFSET(0x14357240)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x14355920)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GETPARAMETERSCOUNT_OFFSET UNITYSDK_OFFSET(0x143571C0)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GETPARAMETERSINTERNAL_OFFSET UNITYSDK_OFFSET(0x14357270)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GETPARAMETERS_OFFSET UNITYSDK_OFFSET(0x14357110)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GETRUNTIMEMODULE_OFFSET UNITYSDK_OFFSET(0x14356F70)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x14355540)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_BINDINGFLAGS_OFFSET UNITYSDK_OFFSET(0x14355AC0)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_CALLINGCONVENTION_OFFSET UNITYSDK_OFFSET(0x14357280)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_CONTAINSGENERICPARAMETERS_OFFSET UNITYSDK_OFFSET(0x14357070)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_CORE_CLR_SECURITY_LEVEL_OFFSET UNITYSDK_OFFSET(0x14355530)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_DECLARINGTYPE_OFFSET UNITYSDK_OFFSET(0x14355550)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_ISSECURITYCRITICAL_OFFSET UNITYSDK_OFFSET(0x14355520)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_METADATATOKEN_OFFSET UNITYSDK_OFFSET(0x143570B0)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_METADATA_TOKEN_OFFSET UNITYSDK_OFFSET(0x143570E0)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_METHODHANDLE_OFFSET UNITYSDK_OFFSET(0x14355910)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_MODULE_OFFSET UNITYSDK_OFFSET(0x14356F10)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0x14357120)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_REFLECTEDTYPEINTERNAL_OFFSET UNITYSDK_OFFSET(0x14355A50)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_REFLECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x14357050)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_INTERNALINVOKE_1_OFFSET UNITYSDK_OFFSET(0x14355270)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_INTERNALINVOKE_OFFSET UNITYSDK_OFFSET(0x14356DF0)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_INVOKE_1_OFFSET UNITYSDK_OFFSET(0x14356E00)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_INVOKE_OFFSET UNITYSDK_OFFSET(0x14355AD0)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_ISDEFINED_OFFSET UNITYSDK_OFFSET(0x14357060)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_SERIALIZATIONINVOKE_OFFSET UNITYSDK_OFFSET(0x14355400)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_SERIALIZATIONTOSTRING_OFFSET UNITYSDK_OFFSET(0x14355AA0)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x143571F0)
#define SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x14356DE0)

namespace System::Reflection
{
	inline static constexpr unsigned int RuntimeConstructorInfo_TypeDefinitionIndex = 43086;

	class RuntimeConstructorInfo : public ::System::Reflection::ConstructorInfo
	{
	public:
		::System::IntPtr mhandle; // 0x10
		::System::String* name; // 0x18
		::System::Type* reftype; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO__CTOR_OFFSET))(this);
		}

		::System::Object* DoInvoke(::System::Object* E6305A864FEE47A4, ::System::Reflection::BindingFlags FDEED8967DACEC56, ::System::Reflection::Binder* F1A182D74335DC43, ::Il2CppArray<::System::Object*>* ADEAA7EFA6EC9F9F, ::System::Globalization::CultureInfo* B098E1F4900EE37A)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::System::Object*>*, ::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_DOINVOKE_OFFSET))(this, E6305A864FEE47A4, FDEED8967DACEC56, F1A182D74335DC43, ADEAA7EFA6EC9F9F, B098E1F4900EE37A);
		}

		::System::Void SerializationInvoke(::System::Object* A729875DF9D84702, ::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_SERIALIZATIONINVOKE_OFFSET))(this, A729875DF9D84702, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Boolean get_IsSecurityCritical()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_ISSECURITYCRITICAL_OFFSET))(this);
		}

		::System::Reflection::MethodAttributes get_Attributes()
		{
			return ((::System::Reflection::MethodAttributes(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_ATTRIBUTES_OFFSET))(this);
		}

		::System::Type* get_DeclaringType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_DECLARINGTYPE_OFFSET))(this);
		}

		::System::RuntimeMethodHandle get_MethodHandle()
		{
			return ((::System::RuntimeMethodHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_METHODHANDLE_OFFSET))(this);
		}

		::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Reflection::BindingFlags get_BindingFlags()
		{
			return ((::System::Reflection::BindingFlags(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_BINDINGFLAGS_OFFSET))(this);
		}

		::System::Object* Invoke(::System::Reflection::BindingFlags FDEED8967DACEC56, ::System::Reflection::Binder* F1A182D74335DC43, ::Il2CppArray<::System::Object*>* ADEAA7EFA6EC9F9F, ::System::Globalization::CultureInfo* B098E1F4900EE37A)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::System::Object*>*, ::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_INVOKE_OFFSET))(this, FDEED8967DACEC56, F1A182D74335DC43, ADEAA7EFA6EC9F9F, B098E1F4900EE37A);
		}

		::System::Object* InternalInvoke(::System::Object* E6305A864FEE47A4, ::Il2CppArray<::System::Object*>* ADEAA7EFA6EC9F9F, ::System::Exception*& A76EF889C3F5A2D0)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::Il2CppArray<::System::Object*>*, ::System::Exception*&))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_INTERNALINVOKE_OFFSET))(this, E6305A864FEE47A4, ADEAA7EFA6EC9F9F, A76EF889C3F5A2D0);
		}

		::System::Object* Invoke_1(::System::Object* E6305A864FEE47A4, ::System::Reflection::BindingFlags FDEED8967DACEC56, ::System::Reflection::Binder* F1A182D74335DC43, ::Il2CppArray<::System::Object*>* ADEAA7EFA6EC9F9F, ::System::Globalization::CultureInfo* B098E1F4900EE37A)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::System::Object*>*, ::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_INVOKE_1_OFFSET))(this, E6305A864FEE47A4, FDEED8967DACEC56, F1A182D74335DC43, ADEAA7EFA6EC9F9F, B098E1F4900EE37A);
		}

		::System::Reflection::Module* get_Module()
		{
			return ((::System::Reflection::Module*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_MODULE_OFFSET))(this);
		}

		::System::Reflection::RuntimeModule* GetRuntimeModule()
		{
			return ((::System::Reflection::RuntimeModule*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GETRUNTIMEMODULE_OFFSET))(this);
		}

		::System::Object* InternalInvoke_1(::System::Object* E6305A864FEE47A4, ::Il2CppArray<::System::Object*>* ADEAA7EFA6EC9F9F, ::System::Boolean BA93293295AA274D)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::Il2CppArray<::System::Object*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_INTERNALINVOKE_1_OFFSET))(this, E6305A864FEE47A4, ADEAA7EFA6EC9F9F, BA93293295AA274D);
		}

		::System::Type* get_ReflectedType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_REFLECTEDTYPE_OFFSET))(this);
		}

		::System::Boolean IsDefined(::System::Type* ED5F29B69B31EE9A, ::System::Boolean ABF826729B414C42)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_ISDEFINED_OFFSET))(this, ED5F29B69B31EE9A, ABF826729B414C42);
		}

		::System::Boolean get_ContainsGenericParameters()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_CONTAINSGENERICPARAMETERS_OFFSET))(this);
		}

		::System::Int32 get_MetadataToken()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_METADATATOKEN_OFFSET))(this);
		}

		::Il2CppArray<::System::Reflection::ParameterInfo*>* GetParameters()
		{
			return ((::Il2CppArray<::System::Reflection::ParameterInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GETPARAMETERS_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_NAME_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* GetCustomAttributes(::System::Type* ED5F29B69B31EE9A, ::System::Boolean ABF826729B414C42)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GETCUSTOMATTRIBUTES_OFFSET))(this, ED5F29B69B31EE9A, ABF826729B414C42);
		}

		::System::Int32 GetParametersCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GETPARAMETERSCOUNT_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_TOSTRING_OFFSET))(this);
		}

		::System::Reflection::MethodImplAttributes GetMethodImplementationFlags()
		{
			return ((::System::Reflection::MethodImplAttributes(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GETMETHODIMPLEMENTATIONFLAGS_OFFSET))(this);
		}

		static ::System::Int32 get_metadata_token(::System::Reflection::RuntimeConstructorInfo* E9D95F37F8454EEA)
		{
			return ((::System::Int32(*)(::System::Reflection::RuntimeConstructorInfo*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_METADATA_TOKEN_OFFSET))(E9D95F37F8454EEA);
		}

		::System::String* SerializationToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_SERIALIZATIONTOSTRING_OFFSET))(this);
		}

		::System::RuntimeType* get_ReflectedTypeInternal()
		{
			return ((::System::RuntimeType*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_REFLECTEDTYPEINTERNAL_OFFSET))(this);
		}

		static ::System::Int32 get_core_clr_security_level()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_CORE_CLR_SECURITY_LEVEL_OFFSET))();
		}

		::Il2CppArray<::System::Reflection::ParameterInfo*>* GetParametersInternal()
		{
			return ((::Il2CppArray<::System::Reflection::ParameterInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GETPARAMETERSINTERNAL_OFFSET))(this);
		}

		::System::Reflection::CallingConventions get_CallingConvention()
		{
			return ((::System::Reflection::CallingConventions(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GET_CALLINGCONVENTION_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* GetCustomAttributes_1(::System::Boolean ABF826729B414C42)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMECONSTRUCTORINFO_GETCUSTOMATTRIBUTES_1_OFFSET))(this, ABF826729B414C42);
		}
	};
}
