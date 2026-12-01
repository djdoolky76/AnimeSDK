#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class NLEFCKGMHDB;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NLEFCKGMHDB_HKOBBIMKCDH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x789900)
#define NLEFCKGMHDB_HKOBBIMKCDH_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int NLEFCKGMHDB_HKOBBIMKCDH_TypeDefinitionIndex = 50151;

struct alignas(8) NLEFCKGMHDB_HKOBBIMKCDH
{
	::NLEFCKGMHDB* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLEFCKGMHDB_HKOBBIMKCDH_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NLEFCKGMHDB_HKOBBIMKCDH_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
