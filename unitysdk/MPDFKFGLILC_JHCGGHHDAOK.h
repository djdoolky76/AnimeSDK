#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

class BBBCDPAPLPI;
class MPDFKFGLILC;
class MPDFKFGLILC_AMAMLFNBAFJ;
class MPDFKFGLILC_ILLMNBFAHKM;
namespace System { class Action; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MPDFKFGLILC_JHCGGHHDAOK_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x783210)
#define MPDFKFGLILC_JHCGGHHDAOK_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MPDFKFGLILC_JHCGGHHDAOK_TypeDefinitionIndex = 59288;

struct alignas(8) MPDFKFGLILC_JHCGGHHDAOK
{
	::MPDFKFGLILC* FNBOEMNMCMG; // 0x10
	::MPDFKFGLILC_ILLMNBFAHKM* BKIAKNOJENH; // 0x18
	::System::Action* KJCLNMIDHKH; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x28
	::BBBCDPAPLPI* DEKKOCJDCNC; // 0x38
	::System::Action* OLNCLKDNMED; // 0x40
	::System::Runtime::CompilerServices::TaskAwaiter MGBKFBMAKOC; // 0x48
	::Cysharp::Threading::Tasks::UniTask_Awaiter OPCBBJFAKMP; // 0x50
	::MPDFKFGLILC_AMAMLFNBAFJ* OOMGAGHBEOA; // 0x60
	::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter ANMFCAHJDJG; // 0x68
	::System::Int32 MKKFGKAKCJO; // 0x6C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_JHCGGHHDAOK_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MPDFKFGLILC_JHCGGHHDAOK_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
