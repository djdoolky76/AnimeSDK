#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class GILKHMIKFME_CMMFKDOPMFB;
class GILKHMIKFME_LHMIMEFNCOL;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GILKHMIKFME_CMMFKDOPMFB_AHJFGGBLOEP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x83C1C0)
#define GILKHMIKFME_CMMFKDOPMFB_AHJFGGBLOEP_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GILKHMIKFME_CMMFKDOPMFB_AHJFGGBLOEP_TypeDefinitionIndex = 48038;

struct alignas(8) GILKHMIKFME_CMMFKDOPMFB_AHJFGGBLOEP
{
	::GILKHMIKFME_LHMIMEFNCOL* OOMGAGHBEOA; // 0x10
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x18
	::GILKHMIKFME_CMMFKDOPMFB* FNBOEMNMCMG; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x28
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GILKHMIKFME_CMMFKDOPMFB_AHJFGGBLOEP_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GILKHMIKFME_CMMFKDOPMFB_AHJFGGBLOEP_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
