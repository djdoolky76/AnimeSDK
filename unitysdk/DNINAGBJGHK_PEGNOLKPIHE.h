#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class DNINAGBJGHK;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DNINAGBJGHK_PEGNOLKPIHE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x879830)
#define DNINAGBJGHK_PEGNOLKPIHE_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int DNINAGBJGHK_PEGNOLKPIHE_TypeDefinitionIndex = 55066;

struct alignas(8) DNINAGBJGHK_PEGNOLKPIHE
{
	::DNINAGBJGHK* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x30

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_PEGNOLKPIHE_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DNINAGBJGHK_PEGNOLKPIHE_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
