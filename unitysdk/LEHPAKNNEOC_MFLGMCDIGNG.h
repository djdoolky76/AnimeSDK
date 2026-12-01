#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define LEHPAKNNEOC_MFLGMCDIGNG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x872580)
#define LEHPAKNNEOC_MFLGMCDIGNG_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x562820)

inline static constexpr unsigned int LEHPAKNNEOC_MFLGMCDIGNG_TypeDefinitionIndex = 40951;

struct alignas(8) LEHPAKNNEOC_MFLGMCDIGNG
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x20
	::System::Action* FBOBPCBMJCP; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x48
	::System::Single CPEPAIMGIKF; // 0x4C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_MFLGMCDIGNG_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_MFLGMCDIGNG_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
