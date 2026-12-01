#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class HIBKPNMHHFE;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HIBKPNMHHFE_KHAPGDLKDDD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7EB860)
#define HIBKPNMHHFE_KHAPGDLKDDD_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int HIBKPNMHHFE_KHAPGDLKDDD_TypeDefinitionIndex = 42866;

struct alignas(8) HIBKPNMHHFE_KHAPGDLKDDD
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::System::Threading::CancellationToken LOGNENKHEHG; // 0x20
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::HIBKPNMHHFE* FNBOEMNMCMG; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIBKPNMHHFE_KHAPGDLKDDD_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HIBKPNMHHFE_KHAPGDLKDDD_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
