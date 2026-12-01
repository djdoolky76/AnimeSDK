#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class POBJAABGEFC;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define POBJAABGEFC_PEPPJGFKGIN_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x75E520)
#define POBJAABGEFC_PEPPJGFKGIN_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x6D1710)

inline static constexpr unsigned int POBJAABGEFC_PEPPJGFKGIN_TypeDefinitionIndex = 82398;

struct alignas(8) POBJAABGEFC_PEPPJGFKGIN
{
	::POBJAABGEFC* FNBOEMNMCMG; // 0x10
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x18
	::System::Threading::CancellationTokenSource* KBOLAOHHOPB; // 0x38
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POBJAABGEFC_PEPPJGFKGIN_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + POBJAABGEFC_PEPPJGFKGIN_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
