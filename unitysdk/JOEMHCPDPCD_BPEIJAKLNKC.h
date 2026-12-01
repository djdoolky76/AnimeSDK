#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class JOEMHCPDPCD;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define JOEMHCPDPCD_BPEIJAKLNKC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x87AC00)
#define JOEMHCPDPCD_BPEIJAKLNKC_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int JOEMHCPDPCD_BPEIJAKLNKC_TypeDefinitionIndex = 93154;

struct alignas(8) JOEMHCPDPCD_BPEIJAKLNKC
{
	::System::Threading::CancellationToken JILNPIIDAIN; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::JOEMHCPDPCD* FNBOEMNMCMG; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOEMHCPDPCD_BPEIJAKLNKC_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + JOEMHCPDPCD_BPEIJAKLNKC_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
