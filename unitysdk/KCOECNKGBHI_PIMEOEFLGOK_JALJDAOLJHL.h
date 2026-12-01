#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class KCOECNKGBHI_PIMEOEFLGOK;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KCOECNKGBHI_PIMEOEFLGOK_JALJDAOLJHL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x663780)
#define KCOECNKGBHI_PIMEOEFLGOK_JALJDAOLJHL_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int KCOECNKGBHI_PIMEOEFLGOK_JALJDAOLJHL_TypeDefinitionIndex = 79427;

struct alignas(8) KCOECNKGBHI_PIMEOEFLGOK_JALJDAOLJHL
{
	::KCOECNKGBHI_PIMEOEFLGOK* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCOECNKGBHI_PIMEOEFLGOK_JALJDAOLJHL_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KCOECNKGBHI_PIMEOEFLGOK_JALJDAOLJHL_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
