#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }

#define UNITY_BURST_BURSTCOMPILER_BURSTCOMPILERHELPER_ISBURSTENABLED_00000144_POSTFIXBURSTDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x14B2E020)
#define UNITY_BURST_BURSTCOMPILER_BURSTCOMPILERHELPER_ISBURSTENABLED_00000144_POSTFIXBURSTDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x14B2DFC0)

namespace Unity::Burst
{
	inline static constexpr unsigned int BurstCompiler_BurstCompilerHelper_IsBurstEnabled_00000144_PostfixBurstDelegate_TypeDefinitionIndex = 60862;

	class BurstCompiler_BurstCompilerHelper_IsBurstEnabled_00000144_PostfixBurstDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* param_0, ::System::IntPtr param_1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILER_BURSTCOMPILERHELPER_ISBURSTENABLED_00000144_POSTFIXBURSTDELEGATE__CTOR_OFFSET))(this, param_0, param_1);
		}

		::System::Boolean Invoke()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILER_BURSTCOMPILERHELPER_ISBURSTENABLED_00000144_POSTFIXBURSTDELEGATE_INVOKE_OFFSET))(this);
		}
	};
}
