#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/BindingFlags.h"
#include "unitysdk/System/Reflection/CallingConventions.h"
#include "unitysdk/System/Reflection/MethodAttributes.h"
#include "unitysdk/System/Reflection/MethodImplAttributes.h"
#include "unitysdk/System/Reflection/MethodInfo.h"
#include "unitysdk/System/Reflection/PInvokeAttributes.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"
#include "unitysdk/System/RuntimeMethodHandle.h"
#include "unitysdk/System/RuntimeTypeHandle.h"

namespace System { class Delegate; }
namespace System { class Exception; }
namespace System { class Object; }
namespace System { class RuntimeType; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Globalization { class CultureInfo; }
namespace System::Reflection { class Binder; }
namespace System::Reflection { class CustomAttributeData; }
namespace System::Reflection { class MethodBase; }
namespace System::Reflection { class Module; }
namespace System::Reflection { class ParameterInfo; }
namespace System::Reflection { class RuntimeModule; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_CONVERTVALUES_OFFSET UNITYSDK_OFFSET(0x1423EFB0)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_CREATEDELEGATE_1_OFFSET UNITYSDK_OFFSET(0x142437C0)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_CREATEDELEGATE_OFFSET UNITYSDK_OFFSET(0x1423F5D0)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_FORMATNAMEANDSIG_OFFSET UNITYSDK_OFFSET(0x1423F600)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETBASEDEFINITION_OFFSET UNITYSDK_OFFSET(0x1423FD00)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETBASEMETHOD_OFFSET UNITYSDK_OFFSET(0x1423FDF0)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETCUSTOMATTRIBUTES_1_OFFSET UNITYSDK_OFFSET(0x14242C40)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1423EF80)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETDLLIMPORTATTRIBUTEDATA_OFFSET UNITYSDK_OFFSET(0x14242580)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETGENERICARGUMENTS_OFFSET UNITYSDK_OFFSET(0x1423FD20)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETGENERICMETHODDEFINITION_IMPL_OFFSET UNITYSDK_OFFSET(0x14242340)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETGENERICMETHODDEFINITION_OFFSET UNITYSDK_OFFSET(0x14242300)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETMETHODFROMHANDLEINTERNALTYPE_NATIVE_OFFSET UNITYSDK_OFFSET(0x1423FD10)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETMETHODFROMHANDLEINTERNALTYPE_OFFSET UNITYSDK_OFFSET(0x1422FAA0)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETMETHODFROMHANDLENOGENERICCHECK_1_OFFSET UNITYSDK_OFFSET(0x14243150)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETMETHODFROMHANDLENOGENERICCHECK_OFFSET UNITYSDK_OFFSET(0x14243000)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETMETHODIMPLEMENTATIONFLAGS_OFFSET UNITYSDK_OFFSET(0x142437E0)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1423F730)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETPARAMETERSCOUNT_OFFSET UNITYSDK_OFFSET(0x1423FE20)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETPARAMETERSINTERNAL_OFFSET UNITYSDK_OFFSET(0x14241A50)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1423FE50)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETPINVOKE_OFFSET UNITYSDK_OFFSET(0x1423FFD0)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETPSEUDOCUSTOMATTRIBUTESDATA_OFFSET UNITYSDK_OFFSET(0x14242380)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETPSEUDOCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1423EE40)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETRUNTIMEMODULE_OFFSET UNITYSDK_OFFSET(0x1423FD90)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1423FE10)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_BASE_METHOD_OFFSET UNITYSDK_OFFSET(0x1423FA30)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_BINDINGFLAGS_OFFSET UNITYSDK_OFFSET(0x14241A40)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_CALLINGCONVENTION_OFFSET UNITYSDK_OFFSET(0x14243810)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_CONTAINSGENERICPARAMETERS_OFFSET UNITYSDK_OFFSET(0x14243030)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_CORE_CLR_SECURITY_LEVEL_OFFSET UNITYSDK_OFFSET(0x1423EFA0)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_DECLARINGTYPE_OFFSET UNITYSDK_OFFSET(0x14243840)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_ISGENERICMETHODDEFINITION_OFFSET UNITYSDK_OFFSET(0x14243020)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_ISGENERICMETHOD_OFFSET UNITYSDK_OFFSET(0x14243120)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_ISSECURITYCRITICAL_OFFSET UNITYSDK_OFFSET(0x1423EF90)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_METADATATOKEN_OFFSET UNITYSDK_OFFSET(0x14242350)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_METADATA_TOKEN_OFFSET UNITYSDK_OFFSET(0x1423FA40)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_METHODHANDLE_OFFSET UNITYSDK_OFFSET(0x1423FE00)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_MODULE_OFFSET UNITYSDK_OFFSET(0x1423FD30)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1423FEB0)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1423FF40)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_REFLECTEDTYPEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1423F900)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_REFLECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x14243010)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_RETURNPARAMETER_OFFSET UNITYSDK_OFFSET(0x14242290)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_RETURNTYPE_OFFSET UNITYSDK_OFFSET(0x14242C50)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_INTERNALINVOKE_OFFSET UNITYSDK_OFFSET(0x1423F5B0)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_INVOKE_OFFSET UNITYSDK_OFFSET(0x1423F260)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_ISDEFINED_OFFSET UNITYSDK_OFFSET(0x1423FFF0)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_MAKEGENERICMETHOD_IMPL_OFFSET UNITYSDK_OFFSET(0x1423F5C0)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_MAKEGENERICMETHOD_OFFSET UNITYSDK_OFFSET(0x1423FA70)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_SERIALIZATIONTOSTRING_OFFSET UNITYSDK_OFFSET(0x1423F950)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1423F9C0)
#define SYSTEM_REFLECTION_RUNTIMEMETHODINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x14241A30)

namespace System::Reflection
{
	inline static constexpr unsigned int RuntimeMethodInfo_TypeDefinitionIndex = 42400;

	class RuntimeMethodInfo : public ::System::Reflection::MethodInfo
	{
	public:
		::System::IntPtr mhandle; // 0x10
		::System::String* name; // 0x18
		::System::Type* reftype; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* GetPseudoCustomAttributes()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETPSEUDOCUSTOMATTRIBUTES_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* GetCustomAttributes(::System::Boolean ABF826729B414C42)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETCUSTOMATTRIBUTES_OFFSET))(this, ABF826729B414C42);
		}

		::System::Boolean get_IsSecurityCritical()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_ISSECURITYCRITICAL_OFFSET))(this);
		}

		static ::System::Void ConvertValues(::System::Reflection::Binder* F1A182D74335DC43, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7, ::Il2CppArray<::System::Reflection::ParameterInfo*>* F0FF8233043AC275, ::System::Globalization::CultureInfo* B098E1F4900EE37A, ::System::Reflection::BindingFlags FDEED8967DACEC56)
		{
			return ((::System::Void(*)(::System::Reflection::Binder*, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, ::System::Globalization::CultureInfo*, ::System::Reflection::BindingFlags))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_CONVERTVALUES_OFFSET))(F1A182D74335DC43, B16B01AD73B7A9C7, F0FF8233043AC275, B098E1F4900EE37A, FDEED8967DACEC56);
		}

		::System::Object* Invoke(::System::Object* E6305A864FEE47A4, ::System::Reflection::BindingFlags FDEED8967DACEC56, ::System::Reflection::Binder* F1A182D74335DC43, ::Il2CppArray<::System::Object*>* ADEAA7EFA6EC9F9F, ::System::Globalization::CultureInfo* B098E1F4900EE37A)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::System::Object*>*, ::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_INVOKE_OFFSET))(this, E6305A864FEE47A4, FDEED8967DACEC56, F1A182D74335DC43, ADEAA7EFA6EC9F9F, B098E1F4900EE37A);
		}

		::System::Reflection::MethodInfo* MakeGenericMethod_impl(::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_MAKEGENERICMETHOD_IMPL_OFFSET))(this, BBA1BE812A0BBC71);
		}

		::System::Delegate* CreateDelegate(::System::Type* B11D970AFBCCCF18, ::System::Object* A729875DF9D84702)
		{
			return ((::System::Delegate*(*)(::PVOID, ::System::Type*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_CREATEDELEGATE_OFFSET))(this, B11D970AFBCCCF18, A729875DF9D84702);
		}

		::System::String* FormatNameAndSig(::System::Boolean EE997DE247AA6486)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_FORMATNAMEANDSIG_OFFSET))(this, EE997DE247AA6486);
		}

		::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_TOSTRING_OFFSET))(this);
		}

		static ::System::Reflection::RuntimeMethodInfo* get_base_method(::System::Reflection::RuntimeMethodInfo* E9D95F37F8454EEA, ::System::Boolean B9FC712135ABA60F)
		{
			return ((::System::Reflection::RuntimeMethodInfo*(*)(::System::Reflection::RuntimeMethodInfo*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_BASE_METHOD_OFFSET))(E9D95F37F8454EEA, B9FC712135ABA60F);
		}

		static ::System::Int32 get_metadata_token(::System::Reflection::RuntimeMethodInfo* E9D95F37F8454EEA)
		{
			return ((::System::Int32(*)(::System::Reflection::RuntimeMethodInfo*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_METADATA_TOKEN_OFFSET))(E9D95F37F8454EEA);
		}

		::System::Reflection::MethodInfo* MakeGenericMethod(::Il2CppArray<::System::Type*>* EEC7C23D1914420C)
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_MAKEGENERICMETHOD_OFFSET))(this, EEC7C23D1914420C);
		}

		::System::Reflection::MethodInfo* GetBaseDefinition()
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETBASEDEFINITION_OFFSET))(this);
		}

		static ::System::Reflection::MethodBase* GetMethodFromHandleInternalType(::System::IntPtr F7A3266983377AB3, ::System::IntPtr A985CE5454A7751A)
		{
			return ((::System::Reflection::MethodBase*(*)(::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETMETHODFROMHANDLEINTERNALTYPE_OFFSET))(F7A3266983377AB3, A985CE5454A7751A);
		}

		::Il2CppArray<::System::Type*>* GetGenericArguments()
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETGENERICARGUMENTS_OFFSET))(this);
		}

		::System::Reflection::Module* get_Module()
		{
			return ((::System::Reflection::Module*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_MODULE_OFFSET))(this);
		}

		::System::Reflection::MethodInfo* GetBaseMethod()
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETBASEMETHOD_OFFSET))(this);
		}

		::System::RuntimeMethodHandle get_MethodHandle()
		{
			return ((::System::RuntimeMethodHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_METHODHANDLE_OFFSET))(this);
		}

		::System::RuntimeType* get_ReflectedTypeInternal()
		{
			return ((::System::RuntimeType*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_REFLECTEDTYPEINTERNAL_OFFSET))(this);
		}

		::System::Reflection::MethodAttributes get_Attributes()
		{
			return ((::System::Reflection::MethodAttributes(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_ATTRIBUTES_OFFSET))(this);
		}

		::System::Int32 GetParametersCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETPARAMETERSCOUNT_OFFSET))(this);
		}

		::Il2CppArray<::System::Reflection::ParameterInfo*>* GetParameters()
		{
			return ((::Il2CppArray<::System::Reflection::ParameterInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETPARAMETERS_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_NAME_OFFSET))(this);
		}

		::System::Void GetPInvoke(::System::Reflection::PInvokeAttributes& A7D557BFE69CBB13, ::System::String*& B62237B76970E69B, ::System::String*& B3AEB7184E00128A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::PInvokeAttributes&, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETPINVOKE_OFFSET))(this, A7D557BFE69CBB13, B62237B76970E69B, B3AEB7184E00128A);
		}

		static ::System::String* get_name(::System::Reflection::MethodBase* E9D95F37F8454EEA)
		{
			return ((::System::String*(*)(::System::Reflection::MethodBase*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_NAME_OFFSET))(E9D95F37F8454EEA);
		}

		::System::Boolean IsDefined(::System::Type* ED5F29B69B31EE9A, ::System::Boolean ABF826729B414C42)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_ISDEFINED_OFFSET))(this, ED5F29B69B31EE9A, ABF826729B414C42);
		}

		static ::System::Reflection::MethodBase* GetMethodFromHandleInternalType_native(::System::IntPtr F7A3266983377AB3, ::System::IntPtr A985CE5454A7751A, ::System::Boolean EBBD596FC1129A6C)
		{
			return ((::System::Reflection::MethodBase*(*)(::System::IntPtr, ::System::IntPtr, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETMETHODFROMHANDLEINTERNALTYPE_NATIVE_OFFSET))(F7A3266983377AB3, A985CE5454A7751A, EBBD596FC1129A6C);
		}

		static ::System::Int32 get_core_clr_security_level()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_CORE_CLR_SECURITY_LEVEL_OFFSET))();
		}

		::System::Reflection::BindingFlags get_BindingFlags()
		{
			return ((::System::Reflection::BindingFlags(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_BINDINGFLAGS_OFFSET))(this);
		}

		::System::String* SerializationToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_SERIALIZATIONTOSTRING_OFFSET))(this);
		}

		::Il2CppArray<::System::Reflection::ParameterInfo*>* GetParametersInternal()
		{
			return ((::Il2CppArray<::System::Reflection::ParameterInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETPARAMETERSINTERNAL_OFFSET))(this);
		}

		::System::Reflection::ParameterInfo* get_ReturnParameter()
		{
			return ((::System::Reflection::ParameterInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_RETURNPARAMETER_OFFSET))(this);
		}

		::System::Reflection::MethodInfo* GetGenericMethodDefinition()
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETGENERICMETHODDEFINITION_OFFSET))(this);
		}

		::System::Int32 get_MetadataToken()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_METADATATOKEN_OFFSET))(this);
		}

		::Il2CppArray<::System::Reflection::CustomAttributeData*>* GetPseudoCustomAttributesData()
		{
			return ((::Il2CppArray<::System::Reflection::CustomAttributeData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETPSEUDOCUSTOMATTRIBUTESDATA_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* GetCustomAttributes_1(::System::Type* ED5F29B69B31EE9A, ::System::Boolean ABF826729B414C42)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETCUSTOMATTRIBUTES_1_OFFSET))(this, ED5F29B69B31EE9A, ABF826729B414C42);
		}

		::System::Type* get_ReturnType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_RETURNTYPE_OFFSET))(this);
		}

		static ::System::Reflection::MethodBase* GetMethodFromHandleNoGenericCheck(::System::RuntimeMethodHandle E60C781D5FF2FD9B)
		{
			return ((::System::Reflection::MethodBase*(*)(::System::RuntimeMethodHandle))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETMETHODFROMHANDLENOGENERICCHECK_OFFSET))(E60C781D5FF2FD9B);
		}

		::System::Type* get_ReflectedType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_REFLECTEDTYPE_OFFSET))(this);
		}

		::System::Boolean get_IsGenericMethodDefinition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_ISGENERICMETHODDEFINITION_OFFSET))(this);
		}

		::System::Object* InternalInvoke(::System::Object* E6305A864FEE47A4, ::Il2CppArray<::System::Object*>* ADEAA7EFA6EC9F9F, ::System::Exception*& A76EF889C3F5A2D0)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::Il2CppArray<::System::Object*>*, ::System::Exception*&))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_INTERNALINVOKE_OFFSET))(this, E6305A864FEE47A4, ADEAA7EFA6EC9F9F, A76EF889C3F5A2D0);
		}

		::System::Boolean get_ContainsGenericParameters()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_CONTAINSGENERICPARAMETERS_OFFSET))(this);
		}

		::System::Boolean get_IsGenericMethod()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_ISGENERICMETHOD_OFFSET))(this);
		}

		static ::System::Reflection::MethodBase* GetMethodFromHandleNoGenericCheck_1(::System::RuntimeMethodHandle E60C781D5FF2FD9B, ::System::RuntimeTypeHandle FFC12C4A727469D8)
		{
			return ((::System::Reflection::MethodBase*(*)(::System::RuntimeMethodHandle, ::System::RuntimeTypeHandle))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETMETHODFROMHANDLENOGENERICCHECK_1_OFFSET))(E60C781D5FF2FD9B, FFC12C4A727469D8);
		}

		::System::Delegate* CreateDelegate_1(::System::Type* B11D970AFBCCCF18)
		{
			return ((::System::Delegate*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_CREATEDELEGATE_1_OFFSET))(this, B11D970AFBCCCF18);
		}

		::System::Reflection::RuntimeModule* GetRuntimeModule()
		{
			return ((::System::Reflection::RuntimeModule*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETRUNTIMEMODULE_OFFSET))(this);
		}

		::System::Reflection::MethodInfo* GetGenericMethodDefinition_impl()
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETGENERICMETHODDEFINITION_IMPL_OFFSET))(this);
		}

		::System::Reflection::MethodImplAttributes GetMethodImplementationFlags()
		{
			return ((::System::Reflection::MethodImplAttributes(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETMETHODIMPLEMENTATIONFLAGS_OFFSET))(this);
		}

		::System::Reflection::CallingConventions get_CallingConvention()
		{
			return ((::System::Reflection::CallingConventions(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_CALLINGCONVENTION_OFFSET))(this);
		}

		::System::Reflection::CustomAttributeData* GetDllImportAttributeData()
		{
			return ((::System::Reflection::CustomAttributeData*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GETDLLIMPORTATTRIBUTEDATA_OFFSET))(this);
		}

		::System::Type* get_DeclaringType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEMETHODINFO_GET_DECLARINGTYPE_OFFSET))(this);
		}
	};
}
