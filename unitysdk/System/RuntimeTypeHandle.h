#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/TypeAttributes.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class Object; }
namespace System { class RuntimeType; }
namespace System { class Type; }
namespace System::Reflection { class RuntimeAssembly; }
namespace System::Reflection { class RuntimeModule; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_0_OFFSET UNITYSDK_OFFSET(0x38A6C0)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_10_10_OFFSET UNITYSDK_OFFSET(0x1F83B4A0)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_11_11_OFFSET UNITYSDK_OFFSET(0x1F83B4C0)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_12_12_OFFSET UNITYSDK_OFFSET(0x1F83B510)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_13_13_OFFSET UNITYSDK_OFFSET(0x1F83B560)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_14_14_OFFSET UNITYSDK_OFFSET(0x1F83B600)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_15_15_OFFSET UNITYSDK_OFFSET(0x1F83B650)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_16_16_OFFSET UNITYSDK_OFFSET(0x1F83B5B0)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_17_17_OFFSET UNITYSDK_OFFSET(0x1F83B5D0)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_18_18_OFFSET UNITYSDK_OFFSET(0x1F83B690)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_19_19_OFFSET UNITYSDK_OFFSET(0x1F83B6A0)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_1_1_OFFSET UNITYSDK_OFFSET(0x9710F0)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_20_20_OFFSET UNITYSDK_OFFSET(0x1F83B5E0)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_21_21_OFFSET UNITYSDK_OFFSET(0x1F83B6D0)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_22_22_OFFSET UNITYSDK_OFFSET(0x1F83B710)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_23_23_OFFSET UNITYSDK_OFFSET(0x1F83B730)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_24_24_OFFSET UNITYSDK_OFFSET(0x1F83B740)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_25_25_OFFSET UNITYSDK_OFFSET(0x1F83B7A0)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_26_26_OFFSET UNITYSDK_OFFSET(0x1F83B7E0)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_27_27_OFFSET UNITYSDK_OFFSET(0x1F83B810)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_28_28_OFFSET UNITYSDK_OFFSET(0x1F83B830)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_29_29_OFFSET UNITYSDK_OFFSET(0x1F83B860)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_2_2_OFFSET UNITYSDK_OFFSET(0x971110)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_30_30_OFFSET UNITYSDK_OFFSET(0x1F833BB0)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_31_31_OFFSET UNITYSDK_OFFSET(0x1F83B8D0)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_32_32_OFFSET UNITYSDK_OFFSET(0x1F83B900)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_33_33_OFFSET UNITYSDK_OFFSET(0x1F83B940)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_34_34_OFFSET UNITYSDK_OFFSET(0x1F83B9A0)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_35_35_OFFSET UNITYSDK_OFFSET(0x1F83BA00)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_36_36_OFFSET UNITYSDK_OFFSET(0x1F83BA30)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_3_3_OFFSET UNITYSDK_OFFSET(0x2A8C30)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_4_4_OFFSET UNITYSDK_OFFSET(0x971120)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_5_5_OFFSET UNITYSDK_OFFSET(0x971130)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_6_6_OFFSET UNITYSDK_OFFSET(0x4CF800)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_7_7_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_8_8_OFFSET UNITYSDK_OFFSET(0x1F83B460)
#define SYSTEM_RUNTIMETYPEHANDLE_METHOD_9_9_OFFSET UNITYSDK_OFFSET(0x1F83B480)

namespace System
{
	inline static constexpr unsigned int RuntimeTypeHandle_TypeDefinitionIndex = 409;

	struct alignas(4) RuntimeTypeHandle
	{
		::System::IntPtr value; // 0x10

		::System::Void Method_0(::System::IntPtr val)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_0_OFFSET))(this, val);
		}

		::System::Void Method_1_1(::System::RuntimeType* type)
		{
			return ((::System::Void(*)(::PVOID, ::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_1_1_OFFSET))(this, type);
		}

		::System::Void Method_2_2(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_2_2_OFFSET))(this, info, context);
		}

		::System::IntPtr Method_3_3()
		{
			return ((::System::IntPtr(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_3_3_OFFSET))(this);
		}

		::System::Void Method_4_4(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_4_4_OFFSET))(this, info, context);
		}

		::System::Boolean Method_5_5(::System::Object* obj)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_5_5_OFFSET))(this, obj);
		}

		/*
		::System::Boolean Method_6_6(::System::RuntimeTypeHandle handle)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::RuntimeTypeHandle))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_6_6_OFFSET))(this, handle);
		}
		*/

		::System::Int32 Method_7_7()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_7_7_OFFSET))(this);
		}

		static ::System::Reflection::TypeAttributes Method_8_8(::System::RuntimeType* type)
		{
			return ((::System::Reflection::TypeAttributes(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_8_8_OFFSET))(type);
		}

		static ::System::Int32 Method_9_9(::System::RuntimeType* type)
		{
			return ((::System::Int32(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_9_9_OFFSET))(type);
		}

		static ::System::Int32 Method_10_10(::System::RuntimeType* type)
		{
			return ((::System::Int32(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_10_10_OFFSET))(type);
		}

		static ::System::Type* Method_11_11(::System::RuntimeType* type)
		{
			return ((::System::Type*(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_11_11_OFFSET))(type);
		}

		static ::System::Type* Method_12_12(::System::RuntimeType* type)
		{
			return ((::System::Type*(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_12_12_OFFSET))(type);
		}

		static ::System::Boolean Method_13_13(::System::RuntimeType* type)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_13_13_OFFSET))(type);
		}

		static ::System::Boolean Method_14_14(::System::RuntimeType* type)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_14_14_OFFSET))(type);
		}

		static ::System::Boolean Method_15_15(::System::RuntimeType* type)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_15_15_OFFSET))(type);
		}

		static ::System::Boolean Method_16_16(::System::RuntimeType* type)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_16_16_OFFSET))(type);
		}

		static ::System::Boolean Method_17_17(::System::RuntimeType* type)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_17_17_OFFSET))(type);
		}

		static ::System::Boolean Method_18_18(::System::RuntimeType* type)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_18_18_OFFSET))(type);
		}

		static ::System::Boolean Method_19_19(::System::RuntimeType* type, ::System::Object* o)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_19_19_OFFSET))(type, o);
		}

		static ::System::Boolean Method_20_20(::System::RuntimeType* type)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_20_20_OFFSET))(type);
		}

		static ::System::Boolean Method_21_21(::System::RuntimeType* type)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_21_21_OFFSET))(type);
		}

		static ::System::Boolean Method_22_22(::System::RuntimeType* type)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_22_22_OFFSET))(type);
		}

		static ::System::Boolean Method_23_23(::System::RuntimeType* type, ::System::Boolean isGenericCOM)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_23_23_OFFSET))(type, isGenericCOM);
		}

		static ::System::Boolean Method_24_24(::System::RuntimeType* type)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_24_24_OFFSET))(type);
		}

		static ::System::Boolean Method_25_25(::System::RuntimeType* type)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_25_25_OFFSET))(type);
		}

		static ::System::Boolean Method_26_26(::System::RuntimeType* type)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_26_26_OFFSET))(type);
		}

		static ::System::Int32 Method_27_27(::System::RuntimeType* type)
		{
			return ((::System::Int32(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_27_27_OFFSET))(type);
		}

		static ::System::Reflection::RuntimeAssembly* Method_28_28(::System::RuntimeType* type)
		{
			return ((::System::Reflection::RuntimeAssembly*(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_28_28_OFFSET))(type);
		}

		static ::System::RuntimeType* Method_29_29(::System::RuntimeType* type)
		{
			return ((::System::RuntimeType*(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_29_29_OFFSET))(type);
		}

		static ::System::Reflection::RuntimeModule* Method_30_30(::System::RuntimeType* type)
		{
			return ((::System::Reflection::RuntimeModule*(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_30_30_OFFSET))(type);
		}

		static ::System::Boolean Method_31_31(::System::RuntimeType* type)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_31_31_OFFSET))(type);
		}

		static ::System::RuntimeType* Method_32_32(::System::RuntimeType* type)
		{
			return ((::System::RuntimeType*(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_32_32_OFFSET))(type);
		}

		static ::System::Boolean Method_33_33(::System::RuntimeType* type, ::System::RuntimeType* target)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*, ::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_33_33_OFFSET))(type, target);
		}

		static ::System::Boolean Method_34_34(::System::Type* a, ::System::Type* b)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_34_34_OFFSET))(a, b);
		}

		static ::System::Boolean Method_35_35(::System::RuntimeType* type)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_35_35_OFFSET))(type);
		}

		static ::System::IntPtr Method_36_36(::System::RuntimeType* type)
		{
			return ((::System::IntPtr(*)(::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIMETYPEHANDLE_METHOD_36_36_OFFSET))(type);
		}
	};
}
