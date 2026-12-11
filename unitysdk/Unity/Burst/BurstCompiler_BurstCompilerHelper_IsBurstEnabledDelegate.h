#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }

#define UNITY_BURST_BURSTCOMPILER_BURSTCOMPILERHELPER_ISBURSTENABLEDDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x14B2DFB0)
#define UNITY_BURST_BURSTCOMPILER_BURSTCOMPILERHELPER_ISBURSTENABLEDDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x14B2DF50)

namespace Unity::Burst
{
	inline static constexpr unsigned int BurstCompiler_BurstCompilerHelper_IsBurstEnabledDelegate_TypeDefinitionIndex = 60861;

	class BurstCompiler_BurstCompilerHelper_IsBurstEnabledDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILER_BURSTCOMPILERHELPER_ISBURSTENABLEDDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILER_BURSTCOMPILERHELPER_ISBURSTENABLEDDELEGATE_INVOKE_OFFSET))(this);
		}
	};
}
