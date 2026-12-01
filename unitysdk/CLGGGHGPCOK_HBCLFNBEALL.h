#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class CLGGGHGPCOK;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define CLGGGHGPCOK_HBCLFNBEALL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x89E0B0)
#define CLGGGHGPCOK_HBCLFNBEALL_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int CLGGGHGPCOK_HBCLFNBEALL_TypeDefinitionIndex = 74007;

struct alignas(8) CLGGGHGPCOK_HBCLFNBEALL
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x20
	::CLGGGHGPCOK* FNBOEMNMCMG; // 0x30
	::System::Threading::CancellationToken JILNPIIDAIN; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGGGHGPCOK_HBCLFNBEALL_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + CLGGGHGPCOK_HBCLFNBEALL_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
