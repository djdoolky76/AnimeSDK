#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Cameras { class OverlookCameraConfig; }
namespace MoleMole::Cameras { class ScopedOverlookCameraMode; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_LKICIPFEJOD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x73C970)
#define MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_LKICIPFEJOD_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int ScopedOverlookCameraMode_LKICIPFEJOD_TypeDefinitionIndex = 49634;

	struct alignas(8) ScopedOverlookCameraMode_LKICIPFEJOD
	{
		::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
		::MoleMole::Cameras::OverlookCameraConfig* HBJOMBHDEDL; // 0x28
		::PipelineCamera::ScopedDelegateHandle OOLEGOBOPHC; // 0x30
		::MoleMole::Cameras::ScopedOverlookCameraMode* FNBOEMNMCMG; // 0x38
		::System::Int32 MKKFGKAKCJO; // 0x40

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_LKICIPFEJOD_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_SCOPEDOVERLOOKCAMERAMODE_LKICIPFEJOD_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
		}
	};
}
