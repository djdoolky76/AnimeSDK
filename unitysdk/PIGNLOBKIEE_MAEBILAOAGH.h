#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class PIGNLOBKIEE;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PIGNLOBKIEE_MAEBILAOAGH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x870CB0)
#define PIGNLOBKIEE_MAEBILAOAGH_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int PIGNLOBKIEE_MAEBILAOAGH_TypeDefinitionIndex = 48301;

struct alignas(8) PIGNLOBKIEE_MAEBILAOAGH
{
	::PIGNLOBKIEE* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x28
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_MAEBILAOAGH_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_MAEBILAOAGH_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
