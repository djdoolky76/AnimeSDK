#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/System/ValueType.h"

class GPFOACOJBJP;
class OPNODLCIMAE;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GPFOACOJBJP_PEHNKIAEJNP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x83A8B0)
#define GPFOACOJBJP_PEHNKIAEJNP_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GPFOACOJBJP_PEHNKIAEJNP_TypeDefinitionIndex = 80113;

struct alignas(8) GPFOACOJBJP_PEHNKIAEJNP
{
	::OPNODLCIMAE* JFOCNGJBBPF; // 0x10
	::PipelineCamera::ScopedDelegateHandle OOLEGOBOPHC; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::GPFOACOJBJP* FNBOEMNMCMG; // 0x30
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPFOACOJBJP_PEHNKIAEJNP_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GPFOACOJBJP_PEHNKIAEJNP_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
