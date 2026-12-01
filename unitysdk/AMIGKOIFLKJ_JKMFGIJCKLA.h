#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/ValueType.h"

namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMIGKOIFLKJ_JKMFGIJCKLA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7FE710)
#define AMIGKOIFLKJ_JKMFGIJCKLA_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int AMIGKOIFLKJ_JKMFGIJCKLA_TypeDefinitionIndex = 66885;

struct alignas(4) AMIGKOIFLKJ_JKMFGIJCKLA
{
	::EFOGHJBMEJN CLPODBMHIOA; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x40
	::EFOGHJBMEJN FKHLLHFNGEL; // 0x50
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x80
	::System::Int32 MKKFGKAKCJO; // 0x90

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMIGKOIFLKJ_JKMFGIJCKLA_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMIGKOIFLKJ_JKMFGIJCKLA_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
