#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBJOOIMMPDP.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

class LHFJALBNOID;
namespace MoleMole::Cameras { class TacticalCombatCameraConfig; }
namespace System { template <typename T1, typename T2, typename T3, typename T4, typename T5> class Func_5; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define LHFJALBNOID_IAAEJIGHMHL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7E4FA0)
#define LHFJALBNOID_IAAEJIGHMHL_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int LHFJALBNOID_IAAEJIGHMHL_TypeDefinitionIndex = 42658;

struct alignas(8) LHFJALBNOID_IAAEJIGHMHL
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::System::Func_5<::System::Single, ::System::Single, ::UnityEngine::Vector2, ::MoleMole::Cameras::TacticalCombatCameraConfig*, ::BBJOOIMMPDP>* NHMLGPOHIIM; // 0x18
	::PipelineCamera::ScopedDelegateHandle OOLEGOBOPHC; // 0x20
	::LHFJALBNOID* FNBOEMNMCMG; // 0x28
	::MoleMole::Cameras::TacticalCombatCameraConfig* HBJOMBHDEDL; // 0x30
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHFJALBNOID_IAAEJIGHMHL_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + LHFJALBNOID_IAAEJIGHMHL_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
