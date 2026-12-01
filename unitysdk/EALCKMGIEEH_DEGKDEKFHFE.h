#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/ValueType.h"

namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define EALCKMGIEEH_DEGKDEKFHFE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x881800)
#define EALCKMGIEEH_DEGKDEKFHFE_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int EALCKMGIEEH_DEGKDEKFHFE_TypeDefinitionIndex = 59175;

struct alignas(4) EALCKMGIEEH_DEGKDEKFHFE
{
	::Foundation::ViewObject::ViewObjectHandle FJMKJNLDGLJ; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x20
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EALCKMGIEEH_DEGKDEKFHFE_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + EALCKMGIEEH_DEGKDEKFHFE_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
