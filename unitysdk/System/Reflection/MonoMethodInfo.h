#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/CallingConventions.h"
#include "unitysdk/System/Reflection/MethodAttributes.h"
#include "unitysdk/System/Reflection/MethodImplAttributes.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Type; }
namespace System::Reflection { class MemberInfo; }
namespace System::Reflection { class ParameterInfo; }
namespace System::Reflection { class RuntimeMethodInfo; }
namespace System::Runtime::InteropServices { class MarshalAsAttribute; }

#define SYSTEM_REFLECTION_MONOMETHODINFO_GETATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x14271460)
#define SYSTEM_REFLECTION_MONOMETHODINFO_GETCALLINGCONVENTION_OFFSET UNITYSDK_OFFSET(0x14270800)
#define SYSTEM_REFLECTION_MONOMETHODINFO_GETDECLARINGTYPE_OFFSET UNITYSDK_OFFSET(0x14270C70)
#define SYSTEM_REFLECTION_MONOMETHODINFO_GETMETHODIMPLEMENTATIONFLAGS_OFFSET UNITYSDK_OFFSET(0x14271B00)
#define SYSTEM_REFLECTION_MONOMETHODINFO_GETMETHODINFO_OFFSET UNITYSDK_OFFSET(0x14270830)
#define SYSTEM_REFLECTION_MONOMETHODINFO_GETPARAMETERSINFO_OFFSET UNITYSDK_OFFSET(0x14271480)
#define SYSTEM_REFLECTION_MONOMETHODINFO_GETRETURNPARAMETERINFO_OFFSET UNITYSDK_OFFSET(0x14271030)
#define SYSTEM_REFLECTION_MONOMETHODINFO_GETRETURNTYPE_OFFSET UNITYSDK_OFFSET(0x142710A0)
#define SYSTEM_REFLECTION_MONOMETHODINFO_GET_METHOD_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x14271470)
#define SYSTEM_REFLECTION_MONOMETHODINFO_GET_METHOD_INFO_OFFSET UNITYSDK_OFFSET(0x14271020)
#define SYSTEM_REFLECTION_MONOMETHODINFO_GET_PARAMETER_INFO_OFFSET UNITYSDK_OFFSET(0x14270C60)
#define SYSTEM_REFLECTION_MONOMETHODINFO_GET_RETVAL_MARSHAL_OFFSET UNITYSDK_OFFSET(0x14271450)

namespace System::Reflection
{
	inline static constexpr unsigned int MonoMethodInfo_TypeDefinitionIndex = 42549;

	struct alignas(8) MonoMethodInfo
	{
		::System::Type* parent; // 0x10
		::System::Type* ret; // 0x18
		::System::Reflection::MethodAttributes attrs; // 0x20
		::System::Reflection::MethodImplAttributes iattrs; // 0x24
		::System::Reflection::CallingConventions callconv; // 0x28

		static ::System::Reflection::CallingConventions GetCallingConvention(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Reflection::CallingConventions(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_MONOMETHODINFO_GETCALLINGCONVENTION_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::Il2CppArray<::System::Reflection::ParameterInfo*>* get_parameter_info(::System::IntPtr E60C781D5FF2FD9B, ::System::Reflection::MemberInfo* E5FB7B2459A7C620)
		{
			return ((::Il2CppArray<::System::Reflection::ParameterInfo*>*(*)(::System::IntPtr, ::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_MONOMETHODINFO_GET_PARAMETER_INFO_OFFSET))(E60C781D5FF2FD9B, E5FB7B2459A7C620);
		}

		static ::System::Type* GetDeclaringType(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Type*(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_MONOMETHODINFO_GETDECLARINGTYPE_OFFSET))(E60C781D5FF2FD9B);
		}

		/*
		static ::System::Reflection::MonoMethodInfo GetMethodInfo(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Reflection::MonoMethodInfo(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_MONOMETHODINFO_GETMETHODINFO_OFFSET))(E60C781D5FF2FD9B);
		}
		*/

		static ::System::Reflection::ParameterInfo* GetReturnParameterInfo(::System::Reflection::RuntimeMethodInfo* E9D95F37F8454EEA)
		{
			return ((::System::Reflection::ParameterInfo*(*)(::System::Reflection::RuntimeMethodInfo*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_MONOMETHODINFO_GETRETURNPARAMETERINFO_OFFSET))(E9D95F37F8454EEA);
		}

		static ::System::Reflection::MethodAttributes GetAttributes(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Reflection::MethodAttributes(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_MONOMETHODINFO_GETATTRIBUTES_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::Type* GetReturnType(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Type*(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_MONOMETHODINFO_GETRETURNTYPE_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::Int32 get_method_attributes(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_MONOMETHODINFO_GET_METHOD_ATTRIBUTES_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::Il2CppArray<::System::Reflection::ParameterInfo*>* GetParametersInfo(::System::IntPtr E60C781D5FF2FD9B, ::System::Reflection::MemberInfo* E5FB7B2459A7C620)
		{
			return ((::Il2CppArray<::System::Reflection::ParameterInfo*>*(*)(::System::IntPtr, ::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_MONOMETHODINFO_GETPARAMETERSINFO_OFFSET))(E60C781D5FF2FD9B, E5FB7B2459A7C620);
		}

		static ::System::Runtime::InteropServices::MarshalAsAttribute* get_retval_marshal(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Runtime::InteropServices::MarshalAsAttribute*(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_MONOMETHODINFO_GET_RETVAL_MARSHAL_OFFSET))(E60C781D5FF2FD9B);
		}

		/*
		static ::System::Void get_method_info(::System::IntPtr E60C781D5FF2FD9B, ::System::Reflection::MonoMethodInfo& B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Reflection::MonoMethodInfo&))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_MONOMETHODINFO_GET_METHOD_INFO_OFFSET))(E60C781D5FF2FD9B, B3024CD6CFE45067);
		}
		*/

		static ::System::Reflection::MethodImplAttributes GetMethodImplementationFlags(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Reflection::MethodImplAttributes(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_MONOMETHODINFO_GETMETHODIMPLEMENTATIONFLAGS_OFFSET))(E60C781D5FF2FD9B);
		}
	};
}
