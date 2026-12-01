#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class BLFDHPFPKKP;
class GEIHIBPHKEF;
class GEIHIBPHKEF_BBCCJKJHENJ;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GEIHIBPHKEF_ADGNMAOEBFM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x83A2C0)
#define GEIHIBPHKEF_ADGNMAOEBFM_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GEIHIBPHKEF_ADGNMAOEBFM_TypeDefinitionIndex = 62512;

struct alignas(8) GEIHIBPHKEF_ADGNMAOEBFM
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::BLFDHPFPKKP*> HJMHMPNCNCK; // 0x20
	::System::Byte _padding0[0x10];
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x38
	::GEIHIBPHKEF* FNBOEMNMCMG; // 0x40
	::GEIHIBPHKEF_BBCCJKJHENJ* OOMGAGHBEOA; // 0x48
	::System::Single IBFDBHEDGPF; // 0x50
	::System::Int32 MKKFGKAKCJO; // 0x54

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_ADGNMAOEBFM_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_ADGNMAOEBFM_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
