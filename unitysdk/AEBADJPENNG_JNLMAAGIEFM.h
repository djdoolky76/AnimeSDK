#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class AEBADJPENNG;
class LHBBGIKFPAJ;
namespace System { template <typename T> class Func_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AEBADJPENNG_JNLMAAGIEFM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7FDF50)
#define AEBADJPENNG_JNLMAAGIEFM_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int AEBADJPENNG_JNLMAAGIEFM_TypeDefinitionIndex = 74078;

struct alignas(8) AEBADJPENNG_JNLMAAGIEFM
{
	::LHBBGIKFPAJ* ONDKHOPAFLF; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::AEBADJPENNG* FNBOEMNMCMG; // 0x30
	::System::Func_1<::Cysharp::Threading::Tasks::UniTask>* KPABMAGOHMB; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEBADJPENNG_JNLMAAGIEFM_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AEBADJPENNG_JNLMAAGIEFM_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
