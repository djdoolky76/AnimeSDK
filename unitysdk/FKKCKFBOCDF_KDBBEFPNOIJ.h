#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define FKKCKFBOCDF_KDBBEFPNOIJ_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7DF7F0)
#define FKKCKFBOCDF_KDBBEFPNOIJ_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int FKKCKFBOCDF_KDBBEFPNOIJ_TypeDefinitionIndex = 57993;

struct alignas(4) FKKCKFBOCDF_KDBBEFPNOIJ
{
	::Foundation::ViewObject::ViewObjectHandle FJMKJNLDGLJ; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x20
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x30
	::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter ANMFCAHJDJG; // 0x38
	::System::Int32 GFEINEFFIMI; // 0x3C
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKKCKFBOCDF_KDBBEFPNOIJ_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + FKKCKFBOCDF_KDBBEFPNOIJ_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
