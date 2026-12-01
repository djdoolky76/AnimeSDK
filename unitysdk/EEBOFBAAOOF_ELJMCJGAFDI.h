#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class EEBOFBAAOOF;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define EEBOFBAAOOF_ELJMCJGAFDI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7DF270)
#define EEBOFBAAOOF_ELJMCJGAFDI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int EEBOFBAAOOF_ELJMCJGAFDI_TypeDefinitionIndex = 86582;

struct alignas(8) EEBOFBAAOOF_ELJMCJGAFDI
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::EEBOFBAAOOF* FNBOEMNMCMG; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEBOFBAAOOF_ELJMCJGAFDI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + EEBOFBAAOOF_ELJMCJGAFDI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
