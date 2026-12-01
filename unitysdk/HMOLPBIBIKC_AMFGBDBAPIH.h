#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/HOGMFLIBMLK.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class HMOLPBIBIKC;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HMOLPBIBIKC_AMFGBDBAPIH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x80AE50)
#define HMOLPBIBIKC_AMFGBDBAPIH_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int HMOLPBIBIKC_AMFGBDBAPIH_TypeDefinitionIndex = 96732;

struct alignas(8) HMOLPBIBIKC_AMFGBDBAPIH
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::System::Threading::CancellationToken HPLJDHIECCI; // 0x20
	::HMOLPBIBIKC* FNBOEMNMCMG; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x30
	::HOGMFLIBMLK NCCPIABDICG; // 0x34
	::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter ANMFCAHJDJG; // 0x38
	::System::Single JMDNFIOCBKI; // 0x3C
	::System::Single LGMFLLEPGLK; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMOLPBIBIKC_AMFGBDBAPIH_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HMOLPBIBIKC_AMFGBDBAPIH_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
