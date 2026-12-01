#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/System/ValueType.h"

class DOAJBMDINKF;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DOAJBMDINKF_EPBIKKDDKBJ_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7A5B30)
#define DOAJBMDINKF_EPBIKKDDKBJ_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int DOAJBMDINKF_EPBIKKDDKBJ_TypeDefinitionIndex = 92326;

struct alignas(8) DOAJBMDINKF_EPBIKKDDKBJ
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::DOAJBMDINKF* FNBOEMNMCMG; // 0x28
	::PipelineCamera::ScopedDelegateHandle OOLEGOBOPHC; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOAJBMDINKF_EPBIKKDDKBJ_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DOAJBMDINKF_EPBIKKDDKBJ_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
