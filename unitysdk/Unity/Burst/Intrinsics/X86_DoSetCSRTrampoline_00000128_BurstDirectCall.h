#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITY_BURST_INTRINSICS_X86_DOSETCSRTRAMPOLINE_00000128_BURSTDIRECTCALL_CONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x14B34470)
#define UNITY_BURST_INTRINSICS_X86_DOSETCSRTRAMPOLINE_00000128_BURSTDIRECTCALL_GETFUNCTIONPOINTERDISCARD_OFFSET UNITYSDK_OFFSET(0x14B34340)
#define UNITY_BURST_INTRINSICS_X86_DOSETCSRTRAMPOLINE_00000128_BURSTDIRECTCALL_GETFUNCTIONPOINTER_OFFSET UNITYSDK_OFFSET(0x14B34410)
#define UNITY_BURST_INTRINSICS_X86_DOSETCSRTRAMPOLINE_00000128_BURSTDIRECTCALL_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14B2E4A0)
#define UNITY_BURST_INTRINSICS_X86_DOSETCSRTRAMPOLINE_00000128_BURSTDIRECTCALL_INVOKE_OFFSET UNITYSDK_OFFSET(0x14B33AD0)
#define UNITY_BURST_INTRINSICS_X86_DOSETCSRTRAMPOLINE_00000128_BURSTDIRECTCALL__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B344F0)

namespace Unity::Burst::Intrinsics
{
	inline static constexpr unsigned int X86_DoSetCSRTrampoline_00000128_BurstDirectCall_TypeDefinitionIndex = 60899;

	class X86_DoSetCSRTrampoline_00000128_BurstDirectCall : public ::System::Object
	{
	public:
		static ::System::IntPtr* StaticGet_Pointer()
		{
			return (::System::IntPtr*)Il2CppClass::FromTypeDefinitionIndex(X86_DoSetCSRTrampoline_00000128_BurstDirectCall_TypeDefinitionIndex)->GetStaticField(0xA7D8, 1);
		}
		static ::System::IntPtr* StaticGet_DeferredCompilation()
		{
			return (::System::IntPtr*)Il2CppClass::FromTypeDefinitionIndex(X86_DoSetCSRTrampoline_00000128_BurstDirectCall_TypeDefinitionIndex)->GetStaticField(0xA7E0, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_DOSETCSRTRAMPOLINE_00000128_BURSTDIRECTCALL__CCTOR_OFFSET))();
		}

		static ::System::Void GetFunctionPointerDiscard(::System::IntPtr& param_0)
		{
			return ((::System::Void(*)(::System::IntPtr&))((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_DOSETCSRTRAMPOLINE_00000128_BURSTDIRECTCALL_GETFUNCTIONPOINTERDISCARD_OFFSET))(param_0);
		}

		static ::System::IntPtr GetFunctionPointer()
		{
			return ((::System::IntPtr(*)())((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_DOSETCSRTRAMPOLINE_00000128_BURSTDIRECTCALL_GETFUNCTIONPOINTER_OFFSET))();
		}

		static ::System::Void Constructor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_DOSETCSRTRAMPOLINE_00000128_BURSTDIRECTCALL_CONSTRUCTOR_OFFSET))();
		}

		static ::System::Void Initialize()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_DOSETCSRTRAMPOLINE_00000128_BURSTDIRECTCALL_INITIALIZE_OFFSET))();
		}

		static ::System::Void Invoke(::System::Int32 FD47768B20C74EC5)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_DOSETCSRTRAMPOLINE_00000128_BURSTDIRECTCALL_INVOKE_OFFSET))(FD47768B20C74EC5);
		}
	};
}
