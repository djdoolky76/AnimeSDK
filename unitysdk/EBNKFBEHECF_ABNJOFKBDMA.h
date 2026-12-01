#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class EBNKFBEHECF;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define EBNKFBEHECF_ABNJOFKBDMA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8CC420)
#define EBNKFBEHECF_ABNJOFKBDMA_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int EBNKFBEHECF_ABNJOFKBDMA_TypeDefinitionIndex = 79155;

struct alignas(8) EBNKFBEHECF_ABNJOFKBDMA
{
	::EBNKFBEHECF* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNKFBEHECF_ABNJOFKBDMA_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + EBNKFBEHECF_ABNJOFKBDMA_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
