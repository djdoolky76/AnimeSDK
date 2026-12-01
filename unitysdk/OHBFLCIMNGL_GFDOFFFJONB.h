#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class OHBFLCIMNGL;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define OHBFLCIMNGL_GFDOFFFJONB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x6D05C0)
#define OHBFLCIMNGL_GFDOFFFJONB_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int OHBFLCIMNGL_GFDOFFFJONB_TypeDefinitionIndex = 87026;

struct alignas(8) OHBFLCIMNGL_GFDOFFFJONB
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::OHBFLCIMNGL* FNBOEMNMCMG; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x30

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHBFLCIMNGL_GFDOFFFJONB_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + OHBFLCIMNGL_GFDOFFFJONB_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
