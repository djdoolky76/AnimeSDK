#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }

#define UNITY_BURST_INTRINSICS_X86_DOGETCSRTRAMPOLINE_00000129_POSTFIXBURSTDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x14B345D0)
#define UNITY_BURST_INTRINSICS_X86_DOGETCSRTRAMPOLINE_00000129_POSTFIXBURSTDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x14B34570)

namespace Unity::Burst::Intrinsics
{
	inline static constexpr unsigned int X86_DoGetCSRTrampoline_00000129_PostfixBurstDelegate_TypeDefinitionIndex = 60900;

	class X86_DoGetCSRTrampoline_00000129_PostfixBurstDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* param_0, ::System::IntPtr param_1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_DOGETCSRTRAMPOLINE_00000129_POSTFIXBURSTDELEGATE__CTOR_OFFSET))(this, param_0, param_1);
		}

		::System::Int32 Invoke()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_DOGETCSRTRAMPOLINE_00000129_POSTFIXBURSTDELEGATE_INVOKE_OFFSET))(this);
		}
	};
}
