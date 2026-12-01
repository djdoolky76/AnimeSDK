#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/System/ValueType.h"

class FMPIPHAFOAF;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Cameras { class FirstPersonCameraConfig; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define FMPIPHAFOAF_EHAAGIOEGJE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x84DAF0)
#define FMPIPHAFOAF_EHAAGIOEGJE_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int FMPIPHAFOAF_EHAAGIOEGJE_TypeDefinitionIndex = 74190;

struct alignas(8) FMPIPHAFOAF_EHAAGIOEGJE
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::PipelineCamera::ScopedDelegateHandle OOLEGOBOPHC; // 0x18
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x20
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::FMPIPHAFOAF* FNBOEMNMCMG; // 0x38
	::MoleMole::Cameras::FirstPersonCameraConfig* HBJOMBHDEDL; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMPIPHAFOAF_EHAAGIOEGJE_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + FMPIPHAFOAF_EHAAGIOEGJE_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
