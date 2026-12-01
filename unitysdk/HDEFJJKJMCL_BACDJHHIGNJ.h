#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/SwitchToMainThreadAwaitable_Awaiter.h"
#include "unitysdk/Cysharp/Threading/Tasks/SwitchToThreadPoolAwaitable_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class HDEFJJKJMCL;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HDEFJJKJMCL_BACDJHHIGNJ_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8274D0)
#define HDEFJJKJMCL_BACDJHHIGNJ_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int HDEFJJKJMCL_BACDJHHIGNJ_TypeDefinitionIndex = 79360;

struct alignas(8) HDEFJJKJMCL_BACDJHHIGNJ
{
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::HDEFJJKJMCL* FNBOEMNMCMG; // 0x28
	::Cysharp::Threading::Tasks::SwitchToMainThreadAwaitable_Awaiter MGBKFBMAKOC; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x40
	::Cysharp::Threading::Tasks::SwitchToThreadPoolAwaitable_Awaiter ANMFCAHJDJG; // 0x44

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_BACDJHHIGNJ_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_BACDJHHIGNJ_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
