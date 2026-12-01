#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class JOEMHCPDPCD;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define JOEMHCPDPCD_GIHJJLGFFCA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x83C4B0)
#define JOEMHCPDPCD_GIHJJLGFFCA_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int JOEMHCPDPCD_GIHJJLGFFCA_TypeDefinitionIndex = 93156;

struct alignas(8) JOEMHCPDPCD_GIHJJLGFFCA
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::System::Threading::CancellationToken JILNPIIDAIN; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x28
	::JOEMHCPDPCD* FNBOEMNMCMG; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOEMHCPDPCD_GIHJJLGFFCA_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + JOEMHCPDPCD_GIHJJLGFFCA_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
