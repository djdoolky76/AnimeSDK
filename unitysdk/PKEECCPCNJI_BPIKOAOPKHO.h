#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class PKEECCPCNJI;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PKEECCPCNJI_BPIKOAOPKHO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8967A0)
#define PKEECCPCNJI_BPIKOAOPKHO_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int PKEECCPCNJI_BPIKOAOPKHO_TypeDefinitionIndex = 68726;

struct alignas(8) PKEECCPCNJI_BPIKOAOPKHO
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::PKEECCPCNJI* FNBOEMNMCMG; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKEECCPCNJI_BPIKOAOPKHO_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PKEECCPCNJI_BPIKOAOPKHO_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
