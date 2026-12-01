#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/System/ValueType.h"

class ONENHOKCLEG;
namespace MoleMole::Config { class ConfigShootingGroundCamera; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define ONENHOKCLEG_FDKOGCHHOBM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x884390)
#define ONENHOKCLEG_FDKOGCHHOBM_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int ONENHOKCLEG_FDKOGCHHOBM_TypeDefinitionIndex = 77274;

struct alignas(8) ONENHOKCLEG_FDKOGCHHOBM
{
	::PipelineCamera::ScopedDelegateHandle OOLEGOBOPHC; // 0x10
	::MoleMole::Config::ConfigShootingGroundCamera* HBJOMBHDEDL; // 0x18
	::ONENHOKCLEG* FNBOEMNMCMG; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x28
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONENHOKCLEG_FDKOGCHHOBM_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + ONENHOKCLEG_FDKOGCHHOBM_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
