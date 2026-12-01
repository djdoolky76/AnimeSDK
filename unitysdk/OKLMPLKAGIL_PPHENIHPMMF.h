#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/OKLMPLKAGIL.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define OKLMPLKAGIL_PPHENIHPMMF_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x836960)
#define OKLMPLKAGIL_PPHENIHPMMF_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int OKLMPLKAGIL_PPHENIHPMMF_TypeDefinitionIndex = 52592;

struct alignas(4) OKLMPLKAGIL_PPHENIHPMMF
{
	::OKLMPLKAGIL FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x28
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::System::Threading::CancellationToken HPLJDHIECCI; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKLMPLKAGIL_PPHENIHPMMF_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + OKLMPLKAGIL_PPHENIHPMMF_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
