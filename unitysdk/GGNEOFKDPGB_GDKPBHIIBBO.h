#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GGNEOFKDPGB_GDKPBHIIBBO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x83C1B0)
#define GGNEOFKDPGB_GDKPBHIIBBO_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GGNEOFKDPGB_GDKPBHIIBBO_TypeDefinitionIndex = 58687;

struct alignas(8) GGNEOFKDPGB_GDKPBHIIBBO
{
	::System::Action* FIFFJNGNJFA; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::System::Int32 CPIFJJMGHDM; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x3C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGNEOFKDPGB_GDKPBHIIBBO_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GGNEOFKDPGB_GDKPBHIIBBO_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
