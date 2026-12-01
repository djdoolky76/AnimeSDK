#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class NOCECGKFGOE_GDPPMCEEKFC;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NOCECGKFGOE_GDPPMCEEKFC_BLFODHBNGOJ_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x70F930)
#define NOCECGKFGOE_GDPPMCEEKFC_BLFODHBNGOJ_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x6D1710)

inline static constexpr unsigned int NOCECGKFGOE_GDPPMCEEKFC_BLFODHBNGOJ_TypeDefinitionIndex = 56317;

struct alignas(8) NOCECGKFGOE_GDPPMCEEKFC_BLFODHBNGOJ
{
	::NOCECGKFGOE_GDPPMCEEKFC* FNBOEMNMCMG; // 0x10
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOCECGKFGOE_GDPPMCEEKFC_BLFODHBNGOJ_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NOCECGKFGOE_GDPPMCEEKFC_BLFODHBNGOJ_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
