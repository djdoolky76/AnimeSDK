#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class OMJDPDEOGCE;
class OMJDPDEOGCE_ABHPFJLJFCD;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define OMJDPDEOGCE_ECDOGNGHKFE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7E4310)
#define OMJDPDEOGCE_ECDOGNGHKFE_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int OMJDPDEOGCE_ECDOGNGHKFE_TypeDefinitionIndex = 40595;

struct alignas(8) OMJDPDEOGCE_ECDOGNGHKFE
{
	::OMJDPDEOGCE_ABHPFJLJFCD* OOMGAGHBEOA; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x28
	::System::Threading::CancellationToken INNBPEFBODA; // 0x38
	::OMJDPDEOGCE* FNBOEMNMCMG; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x48
	::System::Int32 PDHAFHCCOIM; // 0x4C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMJDPDEOGCE_ECDOGNGHKFE_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + OMJDPDEOGCE_ECDOGNGHKFE_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
