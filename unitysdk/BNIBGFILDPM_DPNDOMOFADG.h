#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/System/ValueType.h"

class BNIBGFILDPM;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BNIBGFILDPM_DPNDOMOFADG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x77B990)
#define BNIBGFILDPM_DPNDOMOFADG_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BNIBGFILDPM_DPNDOMOFADG_TypeDefinitionIndex = 68334;

struct alignas(8) BNIBGFILDPM_DPNDOMOFADG
{
	::PipelineCamera::ScopedDelegateHandle OOLEGOBOPHC; // 0x10
	::BNIBGFILDPM* FNBOEMNMCMG; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIBGFILDPM_DPNDOMOFADG_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BNIBGFILDPM_DPNDOMOFADG_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
