#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class FENFHIEOOCF;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define FENFHIEOOCF_GFJHMOFNAKP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x84DA90)
#define FENFHIEOOCF_GFJHMOFNAKP_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int FENFHIEOOCF_GFJHMOFNAKP_TypeDefinitionIndex = 72404;

struct alignas(8) FENFHIEOOCF_GFJHMOFNAKP
{
	::FENFHIEOOCF* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FENFHIEOOCF_GFJHMOFNAKP_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + FENFHIEOOCF_GFJHMOFNAKP_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
