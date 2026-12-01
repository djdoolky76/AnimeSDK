#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class OMGFOIKGJDK;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define OMGFOIKGJDK_EDCJFKKMNJH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7C9270)
#define OMGFOIKGJDK_EDCJFKKMNJH_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int OMGFOIKGJDK_EDCJFKKMNJH_TypeDefinitionIndex = 88099;

struct alignas(8) OMGFOIKGJDK_EDCJFKKMNJH
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::OMGFOIKGJDK* FNBOEMNMCMG; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x30

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMGFOIKGJDK_EDCJFKKMNJH_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + OMGFOIKGJDK_EDCJFKKMNJH_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
