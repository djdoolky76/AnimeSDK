#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Threading/CancellationTokenRegistration.h"
#include "unitysdk/System/ValueType.h"

class ENMFAKDAAIH_HKEAJHGEHKJ;
class ENMFAKDAAIH_NKBNOMHDACN;
class HJHDHIOGGAI;
class OGFFIIPKPFA;
namespace System { class IDisposable; }
namespace System { template <typename T> class Action_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define ENMFAKDAAIH_NKBNOMHDACN_NIJFKDAACLO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x885DB0)
#define ENMFAKDAAIH_NKBNOMHDACN_NIJFKDAACLO_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int ENMFAKDAAIH_NKBNOMHDACN_NIJFKDAACLO_TypeDefinitionIndex = 46183;

struct alignas(8) ENMFAKDAAIH_NKBNOMHDACN_NIJFKDAACLO
{
	::System::Threading::CancellationTokenRegistration NDALADDNKBK; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x38
	::System::Action_1<::HJHDHIOGGAI*>* LCJHPFFCFGO; // 0x40
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x48
	::ENMFAKDAAIH_NKBNOMHDACN* FNBOEMNMCMG; // 0x58
	::ENMFAKDAAIH_HKEAJHGEHKJ* OOMGAGHBEOA; // 0x60
	::System::Threading::CancellationTokenSource* OLMEKEJICBC; // 0x68
	::OGFFIIPKPFA* ACCJNBJIIMH; // 0x70
	::System::IDisposable* HCBJHCNNDDB; // 0x78
	::System::Int32 MKKFGKAKCJO; // 0x80

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMFAKDAAIH_NKBNOMHDACN_NIJFKDAACLO_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + ENMFAKDAAIH_NKBNOMHDACN_NIJFKDAACLO_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
