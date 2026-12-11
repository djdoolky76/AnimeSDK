#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }

#define UNITY_BURST_INTRINSICS_X86_DOSETCSRTRAMPOLINE_00000128_POSTFIXBURSTDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x14B34330)
#define UNITY_BURST_INTRINSICS_X86_DOSETCSRTRAMPOLINE_00000128_POSTFIXBURSTDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x14B342C0)

namespace Unity::Burst::Intrinsics
{
	inline static constexpr unsigned int X86_DoSetCSRTrampoline_00000128_PostfixBurstDelegate_TypeDefinitionIndex = 60898;

	class X86_DoSetCSRTrampoline_00000128_PostfixBurstDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* param_0, ::System::IntPtr param_1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_DOSETCSRTRAMPOLINE_00000128_POSTFIXBURSTDELEGATE__CTOR_OFFSET))(this, param_0, param_1);
		}

		::System::Void Invoke(::System::Int32 FD47768B20C74EC5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_BURST_INTRINSICS_X86_DOSETCSRTRAMPOLINE_00000128_POSTFIXBURSTDELEGATE_INVOKE_OFFSET))(this, FD47768B20C74EC5);
		}
	};
}
