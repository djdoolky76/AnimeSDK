#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class JKBEGBNPKBC_MHLIKJODNFB;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define JKBEGBNPKBC_MHLIKJODNFB_MFAIMEPIHHI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x82F6E0)
#define JKBEGBNPKBC_MHLIKJODNFB_MFAIMEPIHHI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int JKBEGBNPKBC_MHLIKJODNFB_MFAIMEPIHHI_TypeDefinitionIndex = 65049;

struct alignas(8) JKBEGBNPKBC_MHLIKJODNFB_MFAIMEPIHHI
{
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::JKBEGBNPKBC_MHLIKJODNFB* FNBOEMNMCMG; // 0x28
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKBEGBNPKBC_MHLIKJODNFB_MFAIMEPIHHI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + JKBEGBNPKBC_MHLIKJODNFB_MFAIMEPIHHI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
