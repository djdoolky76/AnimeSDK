#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

class OJAJFEINJKK;
namespace System { template <typename T> class Func_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define OJAJFEINJKK_EPLJPNIDFEL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7E42F0)
#define OJAJFEINJKK_EPLJPNIDFEL_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int OJAJFEINJKK_EPLJPNIDFEL_TypeDefinitionIndex = 73865;

struct alignas(8) OJAJFEINJKK_EPLJPNIDFEL
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::PipelineCamera::ScopedDelegateHandle OOLEGOBOPHC; // 0x18
	::System::Func_1<::UnityEngine::Vector2>* DLPJBBDCAEJ; // 0x20
	::OJAJFEINJKK* FNBOEMNMCMG; // 0x28
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJAJFEINJKK_EPLJPNIDFEL_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + OJAJFEINJKK_EPLJPNIDFEL_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
