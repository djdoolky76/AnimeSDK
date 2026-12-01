#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/KIELNJABNLN.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/System/ValueType.h"

class BELELNFAGBF;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BELELNFAGBF_IMKIHFDCPJO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x77CBC0)
#define BELELNFAGBF_IMKIHFDCPJO_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BELELNFAGBF_IMKIHFDCPJO_TypeDefinitionIndex = 79032;

struct alignas(8) BELELNFAGBF_IMKIHFDCPJO
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::BELELNFAGBF* FNBOEMNMCMG; // 0x28
	::KIELNJABNLN HBJOMBHDEDL; // 0x30
	::PipelineCamera::ScopedDelegateHandle OOLEGOBOPHC; // 0x90
	::System::Int32 MKKFGKAKCJO; // 0x98

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BELELNFAGBF_IMKIHFDCPJO_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BELELNFAGBF_IMKIHFDCPJO_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
