#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/System/ValueType.h"

class PMOJJPLOLEH;
namespace MoleMole::Cameras { class FixedCameraConfig; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PMOJJPLOLEH_OGILJALHKOP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x801C00)
#define PMOJJPLOLEH_OGILJALHKOP_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int PMOJJPLOLEH_OGILJALHKOP_TypeDefinitionIndex = 53553;

struct alignas(8) PMOJJPLOLEH_OGILJALHKOP
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::PipelineCamera::ScopedDelegateHandle OOLEGOBOPHC; // 0x20
	::PMOJJPLOLEH* FNBOEMNMCMG; // 0x28
	::MoleMole::Cameras::FixedCameraConfig* HBJOMBHDEDL; // 0x30
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40
	::System::Boolean NCHPJPJJOCA; // 0x44

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMOJJPLOLEH_OGILJALHKOP_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PMOJJPLOLEH_OGILJALHKOP_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
