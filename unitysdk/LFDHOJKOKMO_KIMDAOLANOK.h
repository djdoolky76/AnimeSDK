#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/System/ValueType.h"

class LFDHOJKOKMO;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define LFDHOJKOKMO_KIMDAOLANOK_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x760880)
#define LFDHOJKOKMO_KIMDAOLANOK_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int LFDHOJKOKMO_KIMDAOLANOK_TypeDefinitionIndex = 44100;

struct alignas(8) LFDHOJKOKMO_KIMDAOLANOK
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x20
	::PipelineCamera::ScopedDelegateHandle OOLEGOBOPHC; // 0x28
	::LFDHOJKOKMO* FNBOEMNMCMG; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFDHOJKOKMO_KIMDAOLANOK_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + LFDHOJKOKMO_KIMDAOLANOK_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
