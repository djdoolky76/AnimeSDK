#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class GILKHMIKFME;
class GILKHMIKFME_BGNDHKKPAJP;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GILKHMIKFME_PIMBGGKCCMH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x6D0D90)
#define GILKHMIKFME_PIMBGGKCCMH_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GILKHMIKFME_PIMBGGKCCMH_TypeDefinitionIndex = 48030;

struct alignas(8) GILKHMIKFME_PIMBGGKCCMH
{
	::GILKHMIKFME* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::GILKHMIKFME_BGNDHKKPAJP* OOMGAGHBEOA; // 0x28
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x30
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GILKHMIKFME_PIMBGGKCCMH_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GILKHMIKFME_PIMBGGKCCMH_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
