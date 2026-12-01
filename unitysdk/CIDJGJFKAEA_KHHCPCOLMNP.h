#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/System/ValueType.h"

class CIDJGJFKAEA;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define CIDJGJFKAEA_KHHCPCOLMNP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x840DC0)
#define CIDJGJFKAEA_KHHCPCOLMNP_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int CIDJGJFKAEA_KHHCPCOLMNP_TypeDefinitionIndex = 81632;

struct alignas(8) CIDJGJFKAEA_KHHCPCOLMNP
{
	::PipelineCamera::ScopedDelegateHandle OOLEGOBOPHC; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x28
	::CIDJGJFKAEA* FNBOEMNMCMG; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_KHHCPCOLMNP_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + CIDJGJFKAEA_KHHCPCOLMNP_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
