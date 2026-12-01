#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/System/ValueType.h"

class JFFHGIIDNIL;
namespace MoleMole::Cameras { class BangbooAdjustmentCameraConfig; }
namespace Nap::NapECS { class EcsWorld; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define JFFHGIIDNIL_KAFGJANGDOP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x879DE0)
#define JFFHGIIDNIL_KAFGJANGDOP_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int JFFHGIIDNIL_KAFGJANGDOP_TypeDefinitionIndex = 56454;

struct alignas(8) JFFHGIIDNIL_KAFGJANGDOP
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::JFFHGIIDNIL* FNBOEMNMCMG; // 0x18
	::MoleMole::Cameras::BangbooAdjustmentCameraConfig* HBJOMBHDEDL; // 0x20
	::Nap::NapECS::EcsWorld* BPCOEFHKJDL; // 0x28
	::PipelineCamera::ScopedDelegateHandle OOLEGOBOPHC; // 0x30
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x48
	::System::UInt32 HJCGMCBJIIM; // 0x4C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFHGIIDNIL_KAFGJANGDOP_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + JFFHGIIDNIL_KAFGJANGDOP_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
