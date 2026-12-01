#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class MPDFKFGLILC_LPHNMAPNBKI;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MPDFKFGLILC_LPHNMAPNBKI_IFKMMHDHIPK_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7C5A60)
#define MPDFKFGLILC_LPHNMAPNBKI_IFKMMHDHIPK_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MPDFKFGLILC_LPHNMAPNBKI_IFKMMHDHIPK_TypeDefinitionIndex = 59281;

struct alignas(8) MPDFKFGLILC_LPHNMAPNBKI_IFKMMHDHIPK
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::MPDFKFGLILC_LPHNMAPNBKI* FNBOEMNMCMG; // 0x20
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x28
	::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter ANMFCAHJDJG; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x34

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_LPHNMAPNBKI_IFKMMHDHIPK_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MPDFKFGLILC_LPHNMAPNBKI_IFKMMHDHIPK_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
