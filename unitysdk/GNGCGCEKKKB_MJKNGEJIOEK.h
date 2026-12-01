#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/System/ValueType.h"

class GNGCGCEKKKB;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GNGCGCEKKKB_MJKNGEJIOEK_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x6D12C0)
#define GNGCGCEKKKB_MJKNGEJIOEK_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GNGCGCEKKKB_MJKNGEJIOEK_TypeDefinitionIndex = 50736;

struct alignas(8) GNGCGCEKKKB_MJKNGEJIOEK
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::GNGCGCEKKKB* FNBOEMNMCMG; // 0x28
	::PipelineCamera::ScopedDelegateHandle OOLEGOBOPHC; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNGCGCEKKKB_MJKNGEJIOEK_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GNGCGCEKKKB_MJKNGEJIOEK_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
