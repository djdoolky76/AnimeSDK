#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/EHOPPKFIEFA.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/ValueType.h"

class HGMBAKKCINN;
namespace MoleMole::Cameras { class PhotoCameraConfig; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HGMBAKKCINN_IHJCDCIBEIO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x82ED30)
#define HGMBAKKCINN_IHJCDCIBEIO_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int HGMBAKKCINN_IHJCDCIBEIO_TypeDefinitionIndex = 88944;

struct alignas(8) HGMBAKKCINN_IHJCDCIBEIO
{
	::PipelineCamera::ScopedDelegateHandle OOLEGOBOPHC; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x28
	::MoleMole::Cameras::PhotoCameraConfig* HBJOMBHDEDL; // 0x30
	::HGMBAKKCINN* FNBOEMNMCMG; // 0x38
	::EHOPPKFIEFA KDGLIEKCDJB; // 0x40
	::PipelineCamera::WorldBasicCameraData EKMFHPHGGOO; // 0x50
	::System::Int32 MKKFGKAKCJO; // 0x7C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMBAKKCINN_IHJCDCIBEIO_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HGMBAKKCINN_IHJCDCIBEIO_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
