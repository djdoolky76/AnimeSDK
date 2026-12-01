#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/System/ValueType.h"

class PBFLNLBCCAA;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PBFLNLBCCAA_ICALGINKNEM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8014F0)
#define PBFLNLBCCAA_ICALGINKNEM_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int PBFLNLBCCAA_ICALGINKNEM_TypeDefinitionIndex = 40298;

struct alignas(8) PBFLNLBCCAA_ICALGINKNEM
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::PipelineCamera::ScopedDelegateHandle OOLEGOBOPHC; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::PBFLNLBCCAA* FNBOEMNMCMG; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFLNLBCCAA_ICALGINKNEM_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PBFLNLBCCAA_ICALGINKNEM_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
