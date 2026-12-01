#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/System/ValueType.h"

class AKAIBJAKBOJ;
namespace MoleMole::Cameras { class VariableCameraConfig; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AKAIBJAKBOJ_BFKGFNOMJKJ_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7BD000)
#define AKAIBJAKBOJ_BFKGFNOMJKJ_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int AKAIBJAKBOJ_BFKGFNOMJKJ_TypeDefinitionIndex = 39821;

struct alignas(8) AKAIBJAKBOJ_BFKGFNOMJKJ
{
	::MoleMole::Cameras::VariableCameraConfig* HBJOMBHDEDL; // 0x10
	::AKAIBJAKBOJ* FNBOEMNMCMG; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x30
	::PipelineCamera::ScopedDelegateHandle OOLEGOBOPHC; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40
	::System::Boolean NCHPJPJJOCA; // 0x44

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAIBJAKBOJ_BFKGFNOMJKJ_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AKAIBJAKBOJ_BFKGFNOMJKJ_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
