#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define POGMJDCLLDI_BHCOBOBLLJK_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8CE110)
#define POGMJDCLLDI_BHCOBOBLLJK_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int POGMJDCLLDI_BHCOBOBLLJK_TypeDefinitionIndex = 66769;

struct alignas(4) POGMJDCLLDI_BHCOBOBLLJK
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x20
	::System::Int32 HICIJLFGCNL; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x2C
	::System::Single LHPDBFDMDJK; // 0x30
	::System::Int32 LHNHAMIDAEE; // 0x34

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POGMJDCLLDI_BHCOBOBLLJK_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + POGMJDCLLDI_BHCOBOBLLJK_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
