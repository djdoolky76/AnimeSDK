#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class DPAJJPAMBLK_ODMMKDLJGMF;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DPAJJPAMBLK_ODMMKDLJGMF_GBNPKEGHEOM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x77D240)
#define DPAJJPAMBLK_ODMMKDLJGMF_GBNPKEGHEOM_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int DPAJJPAMBLK_ODMMKDLJGMF_GBNPKEGHEOM_TypeDefinitionIndex = 67162;

struct alignas(8) DPAJJPAMBLK_ODMMKDLJGMF_GBNPKEGHEOM
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x20
	::DPAJJPAMBLK_ODMMKDLJGMF* FNBOEMNMCMG; // 0x28
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPAJJPAMBLK_ODMMKDLJGMF_GBNPKEGHEOM_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DPAJJPAMBLK_ODMMKDLJGMF_GBNPKEGHEOM_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
