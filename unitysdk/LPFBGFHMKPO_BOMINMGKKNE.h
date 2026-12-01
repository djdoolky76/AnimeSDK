#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class LPFBGFHMKPO;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define LPFBGFHMKPO_BOMINMGKKNE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7ECDF0)
#define LPFBGFHMKPO_BOMINMGKKNE_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int LPFBGFHMKPO_BOMINMGKKNE_TypeDefinitionIndex = 53513;

struct alignas(8) LPFBGFHMKPO_BOMINMGKKNE
{
	::System::Threading::CancellationToken HPLJDHIECCI; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::LPFBGFHMKPO* FNBOEMNMCMG; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_BOMINMGKKNE_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_BOMINMGKKNE_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
