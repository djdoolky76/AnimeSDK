#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class FLENLPDNPIB;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define FLENLPDNPIB_GKNJNJOMJOC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x837660)
#define FLENLPDNPIB_GKNJNJOMJOC_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int FLENLPDNPIB_GKNJNJOMJOC_TypeDefinitionIndex = 56235;

struct alignas(8) FLENLPDNPIB_GKNJNJOMJOC
{
	::FLENLPDNPIB* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::System::Threading::CancellationTokenSource* KBOLAOHHOPB; // 0x28
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB_GKNJNJOMJOC_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + FLENLPDNPIB_GKNJNJOMJOC_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
