#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class MIBIGDCBOLO;
namespace MoleMole::Cameras { class TelescopeCameraConfig; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MIBIGDCBOLO_NCCLDADDPME_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x700290)
#define MIBIGDCBOLO_NCCLDADDPME_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MIBIGDCBOLO_NCCLDADDPME_TypeDefinitionIndex = 66821;

struct alignas(8) MIBIGDCBOLO_NCCLDADDPME
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::MoleMole::Cameras::TelescopeCameraConfig* HBJOMBHDEDL; // 0x18
	::MIBIGDCBOLO* FNBOEMNMCMG; // 0x20
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::PipelineCamera::ScopedDelegateHandle OOLEGOBOPHC; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40
	::System::Single LFKMPKGHPGF; // 0x44
	::UnityEngine::Vector3 ALMCKCHJPOP; // 0x48
	::System::Single HJLNHFFFOHM; // 0x54
	::UnityEngine::Quaternion GPFCLIJHAMB; // 0x58

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIBIGDCBOLO_NCCLDADDPME_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MIBIGDCBOLO_NCCLDADDPME_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
