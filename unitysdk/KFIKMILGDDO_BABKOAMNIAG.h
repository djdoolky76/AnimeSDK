#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/HOLKBJNOHCJ.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/System/ValueType.h"

class KFIKMILGDDO;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KFIKMILGDDO_BABKOAMNIAG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x663910)
#define KFIKMILGDDO_BABKOAMNIAG_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int KFIKMILGDDO_BABKOAMNIAG_TypeDefinitionIndex = 96338;

struct alignas(8) KFIKMILGDDO_BABKOAMNIAG
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::PipelineCamera::ScopedDelegateHandle OOLEGOBOPHC; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::KFIKMILGDDO* FNBOEMNMCMG; // 0x30
	::HOLKBJNOHCJ HBJOMBHDEDL; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x58

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIKMILGDDO_BABKOAMNIAG_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KFIKMILGDDO_BABKOAMNIAG_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
