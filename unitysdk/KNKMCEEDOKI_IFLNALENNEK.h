#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/System/ValueType.h"

class KNKMCEEDOKI;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KNKMCEEDOKI_IFLNALENNEK_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x87CE60)
#define KNKMCEEDOKI_IFLNALENNEK_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int KNKMCEEDOKI_IFLNALENNEK_TypeDefinitionIndex = 78456;

struct alignas(8) KNKMCEEDOKI_IFLNALENNEK
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x20
	::KNKMCEEDOKI* FNBOEMNMCMG; // 0x28
	::PipelineCamera::ScopedDelegateHandle OOLEGOBOPHC; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_IFLNALENNEK_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KNKMCEEDOKI_IFLNALENNEK_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
