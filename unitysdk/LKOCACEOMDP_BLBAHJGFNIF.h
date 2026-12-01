#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/System/ValueType.h"

class LKOCACEOMDP;
namespace MoleMole::Cameras { class BezierSurfaceCameraConfig; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define LKOCACEOMDP_BLBAHJGFNIF_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x760D40)
#define LKOCACEOMDP_BLBAHJGFNIF_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int LKOCACEOMDP_BLBAHJGFNIF_TypeDefinitionIndex = 58748;

struct alignas(8) LKOCACEOMDP_BLBAHJGFNIF
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::LKOCACEOMDP* FNBOEMNMCMG; // 0x20
	::PipelineCamera::ScopedDelegateHandle OOLEGOBOPHC; // 0x28
	::MoleMole::Cameras::BezierSurfaceCameraConfig* HBJOMBHDEDL; // 0x30
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKOCACEOMDP_BLBAHJGFNIF_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + LKOCACEOMDP_BLBAHJGFNIF_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
