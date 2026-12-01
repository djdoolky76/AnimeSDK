#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/OHCPKCNHGON.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Cameras { class OverShoulderCameraConfig; }
namespace MoleMole::Cameras { class OverrideOverShoulderCameraConfig; }
namespace MoleMole::Cameras { class ScopedOverShoulderCamera; }
namespace System { class Action; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_EECCEOCHFIF_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7B60E0)
#define MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_EECCEOCHFIF_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int ScopedOverShoulderCamera_EECCEOCHFIF_TypeDefinitionIndex = 96122;

	struct alignas(8) ScopedOverShoulderCamera_EECCEOCHFIF
	{
		::OHCPKCNHGON JFOCNGJBBPF; // 0x10
		::MoleMole::Cameras::OverShoulderCameraConfig* HBJOMBHDEDL; // 0x140
		::MoleMole::Cameras::ScopedOverShoulderCamera* FNBOEMNMCMG; // 0x148
		::MoleMole::Cameras::OverrideOverShoulderCameraConfig* KMDCEKGFMFL; // 0x150
		::PipelineCamera::ScopedDelegateHandle OOLEGOBOPHC; // 0x158
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x160
		::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x168
		::System::Action* JNHBHOAEICN; // 0x178
		::System::Int32 MKKFGKAKCJO; // 0x180

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_EECCEOCHFIF_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERSHOULDERCAMERA_EECCEOCHFIF_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
		}
	};
}
