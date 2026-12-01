#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/System/ValueType.h"

class JJAKOMKCBGD;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define JJAKOMKCBGD_DAIBKBLJMBB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x84A0F0)
#define JJAKOMKCBGD_DAIBKBLJMBB_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int JJAKOMKCBGD_DAIBKBLJMBB_TypeDefinitionIndex = 45025;

struct alignas(8) JJAKOMKCBGD_DAIBKBLJMBB
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::JJAKOMKCBGD* FNBOEMNMCMG; // 0x20
	::PipelineCamera::ScopedDelegateHandle OOLEGOBOPHC; // 0x28
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x30
	::System::Single LFKMPKGHPGF; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x3C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJAKOMKCBGD_DAIBKBLJMBB_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + JJAKOMKCBGD_DAIBKBLJMBB_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
