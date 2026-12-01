#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class BHPHOBKLLPE_IAOJPHPBKPI;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BHPHOBKLLPE_IAOJPHPBKPI_BIHJGNEFPJD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x6BF010)
#define BHPHOBKLLPE_IAOJPHPBKPI_BIHJGNEFPJD_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BHPHOBKLLPE_IAOJPHPBKPI_BIHJGNEFPJD_TypeDefinitionIndex = 57221;

struct alignas(8) BHPHOBKLLPE_IAOJPHPBKPI_BIHJGNEFPJD
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::System::Threading::CancellationToken LOGNENKHEHG; // 0x20
	::BHPHOBKLLPE_IAOJPHPBKPI* FNBOEMNMCMG; // 0x28
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHPHOBKLLPE_IAOJPHPBKPI_BIHJGNEFPJD_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BHPHOBKLLPE_IAOJPHPBKPI_BIHJGNEFPJD_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
