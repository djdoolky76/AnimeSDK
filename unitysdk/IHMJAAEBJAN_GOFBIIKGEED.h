#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/System/ValueType.h"

class IHMJAAEBJAN;
namespace MoleMole::Cameras { class CameraTrackBlending; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define IHMJAAEBJAN_GOFBIIKGEED_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x855AC0)
#define IHMJAAEBJAN_GOFBIIKGEED_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int IHMJAAEBJAN_GOFBIIKGEED_TypeDefinitionIndex = 82561;

struct alignas(8) IHMJAAEBJAN_GOFBIIKGEED
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::PipelineCamera::ScopedDelegateHandle OOLEGOBOPHC; // 0x20
	::IHMJAAEBJAN* FNBOEMNMCMG; // 0x28
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x30
	::MoleMole::Cameras::CameraTrackBlending* DDKBLCKBCOO; // 0x38
	::MoleMole::Cameras::CameraTrackBlending* PCINOGLEDCC; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHMJAAEBJAN_GOFBIIKGEED_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + IHMJAAEBJAN_GOFBIIKGEED_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
