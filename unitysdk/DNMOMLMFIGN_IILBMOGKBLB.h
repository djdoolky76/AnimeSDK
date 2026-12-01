#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class DNMOMLMFIGN;
class DNMOMLMFIGN_JOMHKLNKMPG;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DNMOMLMFIGN_IILBMOGKBLB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x87F9D0)
#define DNMOMLMFIGN_IILBMOGKBLB_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int DNMOMLMFIGN_IILBMOGKBLB_TypeDefinitionIndex = 47424;

struct alignas(8) DNMOMLMFIGN_IILBMOGKBLB
{
	::DNMOMLMFIGN_JOMHKLNKMPG* GGFFCEHCHIB; // 0x10
	::DNMOMLMFIGN* FNBOEMNMCMG; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::System::Threading::CancellationToken EPBBGPPKONK; // 0x30
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_IILBMOGKBLB_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_IILBMOGKBLB_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
