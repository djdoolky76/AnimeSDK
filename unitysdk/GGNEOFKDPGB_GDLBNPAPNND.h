#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GGNEOFKDPGB_GDLBNPAPNND_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x6D0AB0)
#define GGNEOFKDPGB_GDLBNPAPNND_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GGNEOFKDPGB_GDLBNPAPNND_TypeDefinitionIndex = 58689;

struct alignas(4) GGNEOFKDPGB_GDLBNPAPNND
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::System::Int32 MKKFGKAKCJO; // 0x30
	::System::Int32 KIIBMJHNODP; // 0x34

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGNEOFKDPGB_GDLBNPAPNND_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GGNEOFKDPGB_GDLBNPAPNND_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
