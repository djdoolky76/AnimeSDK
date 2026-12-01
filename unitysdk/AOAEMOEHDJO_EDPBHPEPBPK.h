#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class AOAEMOEHDJO;
namespace System { class Action; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AOAEMOEHDJO_EDPBHPEPBPK_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7766A0)
#define AOAEMOEHDJO_EDPBHPEPBPK_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x5627F0)

inline static constexpr unsigned int AOAEMOEHDJO_EDPBHPEPBPK_TypeDefinitionIndex = 57259;

struct alignas(8) AOAEMOEHDJO_EDPBHPEPBPK
{
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x30
	::AOAEMOEHDJO* FNBOEMNMCMG; // 0x38
	::System::Action* HIBDKKAFCIB; // 0x40
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x48
	::System::Boolean BJGBDBGHPAE; // 0x58
	::System::Byte _padding0[0x3];
	::System::Int32 MKKFGKAKCJO; // 0x5C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAEMOEHDJO_EDPBHPEPBPK_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AOAEMOEHDJO_EDPBHPEPBPK_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
