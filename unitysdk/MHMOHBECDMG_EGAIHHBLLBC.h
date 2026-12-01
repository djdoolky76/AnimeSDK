#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class GJJHHOHNNKI;
class MHMOHBECDMG;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MHMOHBECDMG_EGAIHHBLLBC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x73C490)
#define MHMOHBECDMG_EGAIHHBLLBC_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MHMOHBECDMG_EGAIHHBLLBC_TypeDefinitionIndex = 70981;

struct alignas(8) MHMOHBECDMG_EGAIHHBLLBC
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x20
	::MHMOHBECDMG* FNBOEMNMCMG; // 0x28
	::GJJHHOHNNKI* KOBDBKBOJMM; // 0x30
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::System::Boolean GKMFMMHMAFB; // 0x48
	::System::Byte _padding0[0x3];
	::System::Int32 MKKFGKAKCJO; // 0x4C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_EGAIHHBLLBC_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MHMOHBECDMG_EGAIHHBLLBC_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
