#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MPDFKFGLILC___C_IAHPKHPGKOB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7A6460)
#define MPDFKFGLILC___C_IAHPKHPGKOB_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MPDFKFGLILC___c_IAHPKHPGKOB_TypeDefinitionIndex = 59260;

struct alignas(4) MPDFKFGLILC___c_IAHPKHPGKOB
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x20
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::System::Boolean LIIBPCODIGL; // 0x38
	::System::Byte _padding0[0x3];
	::System::Int32 MKKFGKAKCJO; // 0x3C
	::System::UInt32 LHFKOCOCEPO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC___C_IAHPKHPGKOB_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MPDFKFGLILC___C_IAHPKHPGKOB_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
