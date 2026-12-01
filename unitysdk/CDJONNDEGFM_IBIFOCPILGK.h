#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/System/ValueType.h"

class CDJONNDEGFM;
namespace MoleMole::Cameras { class TopViewCameraConfig; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define CDJONNDEGFM_IBIFOCPILGK_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x74A130)
#define CDJONNDEGFM_IBIFOCPILGK_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int CDJONNDEGFM_IBIFOCPILGK_TypeDefinitionIndex = 81354;

struct alignas(8) CDJONNDEGFM_IBIFOCPILGK
{
	::CDJONNDEGFM* FNBOEMNMCMG; // 0x10
	::PipelineCamera::ScopedDelegateHandle OOLEGOBOPHC; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::MoleMole::Cameras::TopViewCameraConfig* HBJOMBHDEDL; // 0x30
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40
	::System::Boolean NCHPJPJJOCA; // 0x44

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJONNDEGFM_IBIFOCPILGK_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + CDJONNDEGFM_IBIFOCPILGK_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
