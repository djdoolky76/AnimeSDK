#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/System/ValueType.h"

namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define LEFBEFMHHAN_FBJIFMCFELB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x737AC0)
#define LEFBEFMHHAN_FBJIFMCFELB_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int LEFBEFMHHAN_FBJIFMCFELB_TypeDefinitionIndex = 61026;

struct alignas(4) LEFBEFMHHAN_FBJIFMCFELB
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter ANMFCAHJDJG; // 0x18
	::System::Int32 LKPLLCPOEFH; // 0x1C
	::System::Int32 MKKFGKAKCJO; // 0x20

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_FBJIFMCFELB_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_FBJIFMCFELB_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
