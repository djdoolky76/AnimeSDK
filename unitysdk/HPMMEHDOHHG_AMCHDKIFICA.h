#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class HPMMEHDOHHG;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HPMMEHDOHHG_AMCHDKIFICA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7FF7F0)
#define HPMMEHDOHHG_AMCHDKIFICA_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int HPMMEHDOHHG_AMCHDKIFICA_TypeDefinitionIndex = 81747;

struct alignas(8) HPMMEHDOHHG_AMCHDKIFICA
{
	::System::Threading::CancellationToken HPLJDHIECCI; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x18
	::HPMMEHDOHHG* FNBOEMNMCMG; // 0x20
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMMEHDOHHG_AMCHDKIFICA_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HPMMEHDOHHG_AMCHDKIFICA_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
