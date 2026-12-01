#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PJLCPDAMNHJ_OJDHJGCBFBL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x88B430)
#define PJLCPDAMNHJ_OJDHJGCBFBL_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int PJLCPDAMNHJ_OJDHJGCBFBL_TypeDefinitionIndex = 80884;

struct alignas(4) PJLCPDAMNHJ_OJDHJGCBFBL
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::System::Int32 DHPBGENPFDH; // 0x28
	::System::Int32 GGBILJIGFIE; // 0x2C
	::System::Int32 MKKFGKAKCJO; // 0x30

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJLCPDAMNHJ_OJDHJGCBFBL_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PJLCPDAMNHJ_OJDHJGCBFBL_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
