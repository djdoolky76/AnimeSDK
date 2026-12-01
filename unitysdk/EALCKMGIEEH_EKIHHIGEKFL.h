#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define EALCKMGIEEH_EKIHHIGEKFL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x87FCE0)
#define EALCKMGIEEH_EKIHHIGEKFL_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int EALCKMGIEEH_EKIHHIGEKFL_TypeDefinitionIndex = 59174;

struct alignas(4) EALCKMGIEEH_EKIHHIGEKFL
{
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x10
	::Foundation::ViewObject::ViewObjectHandle FJMKJNLDGLJ; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x38
	::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter ANMFCAHJDJG; // 0x3C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EALCKMGIEEH_EKIHHIGEKFL_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + EALCKMGIEEH_EKIHHIGEKFL_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
