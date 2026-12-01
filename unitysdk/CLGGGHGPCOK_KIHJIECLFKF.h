#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class CLGGGHGPCOK_GMCHEHJOEKA;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define CLGGGHGPCOK_KIHJIECLFKF_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7EFFB0)
#define CLGGGHGPCOK_KIHJIECLFKF_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int CLGGGHGPCOK_KIHJIECLFKF_TypeDefinitionIndex = 74009;

struct alignas(8) CLGGGHGPCOK_KIHJIECLFKF
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::CLGGGHGPCOK_GMCHEHJOEKA* OOMGAGHBEOA; // 0x20
	::System::Threading::CancellationToken JILNPIIDAIN; // 0x28
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGGGHGPCOK_KIHJIECLFKF_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + CLGGGHGPCOK_KIHJIECLFKF_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
