#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/SwitchToMainThreadAwaitable_Awaiter.h"
#include "unitysdk/Cysharp/Threading/Tasks/SwitchToThreadPoolAwaitable_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

class HDEFJJKJMCL;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HDEFJJKJMCL_LDHOLFPGGKJ_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x87BB50)
#define HDEFJJKJMCL_LDHOLFPGGKJ_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int HDEFJJKJMCL_LDHOLFPGGKJ_TypeDefinitionIndex = 79361;

struct alignas(8) HDEFJJKJMCL_LDHOLFPGGKJ
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::Cysharp::Threading::Tasks::SwitchToMainThreadAwaitable_Awaiter MGBKFBMAKOC; // 0x20
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x30
	::HDEFJJKJMCL* FNBOEMNMCMG; // 0x38
	::Cysharp::Threading::Tasks::SwitchToThreadPoolAwaitable_Awaiter ANMFCAHJDJG; // 0x40
	::System::Boolean HKLCADAIJOA; // 0x41
	::System::Byte _padding0[0x2];
	::System::Int32 MKKFGKAKCJO; // 0x44
	::UnityEngine::Vector3Int FOCNABHPMFA; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_LDHOLFPGGKJ_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_LDHOLFPGGKJ_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
