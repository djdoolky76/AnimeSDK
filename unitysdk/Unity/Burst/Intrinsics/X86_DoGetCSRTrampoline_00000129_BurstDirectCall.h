#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITY_BURST_INTRINSICS_X86_DOGETCSRTRAMPOLINE_00000129_BURSTDIRECTCALL_CONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x14B34710)
#define UNITY_BURST_INTRINSICS_X86_DOGETCSRTRAMPOLINE_00000129_BURSTDIRECTCALL_GETFUNCTIONPOINTERDISCARD_OFFSET UNITYSDK_OFFSET(0x14B345E0)
#define UNITY_BURST_INTRINSICS_X86_DOGETCSRTRAMPOLINE_00000129_BURSTDIRECTCALL_GETFUNCTIONPOINTER_OFFSET UNITYSDK_OFFSET(0x14B346B0)
#define UNITY_BURST_INTRINSICS_X86_DOGETCSRTRAMPOLINE_00000129_BURSTDIRECTCALL_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14B2E4B0)
#define UNITY_BURST_INTRINSICS_X86_DOGETCSRTRAMPOLINE_00000129_BURSTDIRECTCALL_INVOKE_OFFSET UNITYSDK_OFFSET(0x14B33C50)
#define UNITY_BURST_INTRINSICS_X86_DOGETCSRTRAMPOLINE_00000129_BURSTDIRECTCALL__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B34790)

namespace Unity::Burst::Intrinsics
{
	inline static constexpr unsigned int X86_DoGetCSRTrampoline_00000129_BurstDirectCall_TypeDefinitionIndex = 60901;

	class X86_DoGetCSRTrampoline_00000129_BurstDirectCall : public ::System::Object
	{
	public:
		static ::System::IntPtr* StaticGet_Pointer()
		{
			return (::System::IntPtr*)Il2CppClass::FromTypeDefinitionIndex(X86_DoGetCSRTrampoline_00000129_BurstDirectCall_TypeDefinitionIndex)->GetStaticField(0xA7C8, 1);
		}
		static ::System::IntPtr* StaticGet_DeferredCompilation()
		{
			return (::System::IntPtr*)Il2CppClass::FromTypeDefinitionIndex(X86_DoGetCSRTrampoline_00000129_BurstDirectCall_TypeDefinitionIndex)->GetStaticField(0xA7D0, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_DOGETCSRTRAMPOLINE_00000129_BURSTDIRECTCALL__CCTOR_OFFSET))();
		}

		static ::System::Void GetFunctionPointerDiscard(::System::IntPtr& param_0)
		{
			return ((::System::Void(*)(::System::IntPtr&))((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_DOGETCSRTRAMPOLINE_00000129_BURSTDIRECTCALL_GETFUNCTIONPOINTERDISCARD_OFFSET))(param_0);
		}

		static ::System::IntPtr GetFunctionPointer()
		{
			return ((::System::IntPtr(*)())((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_DOGETCSRTRAMPOLINE_00000129_BURSTDIRECTCALL_GETFUNCTIONPOINTER_OFFSET))();
		}

		static ::System::Void Constructor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_DOGETCSRTRAMPOLINE_00000129_BURSTDIRECTCALL_CONSTRUCTOR_OFFSET))();
		}

		static ::System::Void Initialize()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_DOGETCSRTRAMPOLINE_00000129_BURSTDIRECTCALL_INITIALIZE_OFFSET))();
		}

		static ::System::Int32 Invoke()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_DOGETCSRTRAMPOLINE_00000129_BURSTDIRECTCALL_INVOKE_OFFSET))();
		}
	};
}
