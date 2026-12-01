#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class FLENLPDNPIB;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define FLENLPDNPIB_NAFDFJJECOM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x76C610)
#define FLENLPDNPIB_NAFDFJJECOM_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int FLENLPDNPIB_NAFDFJJECOM_TypeDefinitionIndex = 56238;

struct alignas(8) FLENLPDNPIB_NAFDFJJECOM
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::FLENLPDNPIB* FNBOEMNMCMG; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB_NAFDFJJECOM_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + FLENLPDNPIB_NAFDFJJECOM_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
