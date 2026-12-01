#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class JJKIALIFDND;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define JJKIALIFDND_ODHEPCLANKK_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x861750)
#define JJKIALIFDND_ODHEPCLANKK_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int JJKIALIFDND_ODHEPCLANKK_TypeDefinitionIndex = 46553;

struct alignas(8) JJKIALIFDND_ODHEPCLANKK
{
	::System::Threading::CancellationToken HPLJDHIECCI; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::JJKIALIFDND* FNBOEMNMCMG; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKIALIFDND_ODHEPCLANKK_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + JJKIALIFDND_ODHEPCLANKK_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
