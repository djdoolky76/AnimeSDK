#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Runtime/InteropServices/GCHandle.h"
#include "unitysdk/System/RuntimeMethodHandle.h"
#include "unitysdk/System/RuntimeTypeHandle.h"
#include "unitysdk/Unity/Burst/BurstCompiler___c__DisplayClass17_0.h"

namespace System { class Action; }
namespace System { class Delegate; }
namespace System::Reflection { class MethodInfo; }
namespace Unity::Burst { class BurstCompilerOptions; }

#define UNITY_BURST_BURSTCOMPILER_COMPILEILPPMETHOD2_OFFSET UNITYSDK_OFFSET(0x14B2D350)
#define UNITY_BURST_BURSTCOMPILER_COMPILE_OFFSET UNITYSDK_OFFSET(0x14B2D460)
#define UNITY_BURST_BURSTCOMPILER_DUMMYMETHOD_OFFSET UNITYSDK_OFFSET(0x14B2D210)
#define UNITY_BURST_BURSTCOMPILER_GETILPPMETHODFUNCTIONPOINTER2_OFFSET UNITYSDK_OFFSET(0x14B2DB50)
#define UNITY_BURST_BURSTCOMPILER_GET_ISENABLED_OFFSET UNITYSDK_OFFSET(0x14B2D220)
#define UNITY_BURST_BURSTCOMPILER_INITIALIZE_BURSTCOMPILERHELPER_ISBURSTENABLED_00000144_BURSTDIRECTCALL_OFFSET UNITYSDK_OFFSET(0x14B2D270)
#define UNITY_BURST_BURSTCOMPILER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B2DA90)
#define UNITY_BURST_BURSTCOMPILER__GETILPPMETHODFUNCTIONPOINTER2_G__GETMANAGEDFALLBACKDELEGATE_17_0_OFFSET UNITYSDK_OFFSET(0x14B2D2C0)

namespace Unity::Burst
{
	inline static constexpr unsigned int BurstCompiler_TypeDefinitionIndex = 60868;

	class BurstCompiler : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet_OnCompileILPPMethod2()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(BurstCompiler_TypeDefinitionIndex)->GetStaticField(0x278B0, 2);
		}
		static ::Unity::Burst::BurstCompilerOptions** StaticGet_Options()
		{
			return (::Unity::Burst::BurstCompilerOptions**)Il2CppClass::FromTypeDefinitionIndex(BurstCompiler_TypeDefinitionIndex)->GetStaticField(0x278B8, 2);
		}
		static ::System::Reflection::MethodInfo** StaticGet_DummyMethodInfo()
		{
			return (::System::Reflection::MethodInfo**)Il2CppClass::FromTypeDefinitionIndex(BurstCompiler_TypeDefinitionIndex)->GetStaticField(0x278C0, 2);
		}
		static ::System::Boolean* StaticGet__IsEnabled()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BurstCompiler_TypeDefinitionIndex)->GetStaticField(0xA7E8, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILER__CCTOR_OFFSET))();
		}

		static ::System::Void DummyMethod()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILER_DUMMYMETHOD_OFFSET))();
		}

		static ::System::Boolean get_IsEnabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILER_GET_ISENABLED_OFFSET))();
		}

		static ::System::Void Initialize_BurstCompilerHelper_IsBurstEnabled_00000144_BurstDirectCall()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILER_INITIALIZE_BURSTCOMPILERHELPER_ISBURSTENABLED_00000144_BURSTDIRECTCALL_OFFSET))();
		}

		static ::System::Void _GetILPPMethodFunctionPointer2_g__GetManagedFallbackDelegate_17_0(::System::Delegate*& ED61E40272FE394D, ::System::Runtime::InteropServices::GCHandle& EB0296A3E7672D12, ::Unity::Burst::BurstCompiler___c__DisplayClass17_0& param_2)
		{
			return ((::System::Void(*)(::System::Delegate*&, ::System::Runtime::InteropServices::GCHandle&, ::Unity::Burst::BurstCompiler___c__DisplayClass17_0&))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILER__GETILPPMETHODFUNCTIONPOINTER2_G__GETMANAGEDFALLBACKDELEGATE_17_0_OFFSET))(ED61E40272FE394D, EB0296A3E7672D12, param_2);
		}

		static ::System::IntPtr CompileILPPMethod2(::System::RuntimeMethodHandle F2F164FC0991AE56)
		{
			return ((::System::IntPtr(*)(::System::RuntimeMethodHandle))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILER_COMPILEILPPMETHOD2_OFFSET))(F2F164FC0991AE56);
		}

		static ::PVOID GetILPPMethodFunctionPointer2(::System::IntPtr A80E50A0A0790738, ::System::RuntimeMethodHandle F99C32DAE379269A, ::System::RuntimeTypeHandle EFEFA7FE7F66BA05)
		{
			return ((::PVOID(*)(::System::IntPtr, ::System::RuntimeMethodHandle, ::System::RuntimeTypeHandle))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILER_GETILPPMETHODFUNCTIONPOINTER2_OFFSET))(A80E50A0A0790738, F99C32DAE379269A, EFEFA7FE7F66BA05);
		}

		static ::PVOID Compile(::System::Object* E39241B25B6178CB, ::System::Reflection::MethodInfo* EF61478FEB78D50B, ::System::Boolean E84CE3CDFD9FB592, ::System::Boolean F376286CBF418824)
		{
			return ((::PVOID(*)(::System::Object*, ::System::Reflection::MethodInfo*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILER_COMPILE_OFFSET))(E39241B25B6178CB, EF61478FEB78D50B, E84CE3CDFD9FB592, F376286CBF418824);
		}
	};
}
