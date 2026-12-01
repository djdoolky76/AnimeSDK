#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class ADIDIMIFNFK_MDKAMECCGIH;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define ADIDIMIFNFK_MDKAMECCGIH_EOPLKDNDHGJ_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x931250)
#define ADIDIMIFNFK_MDKAMECCGIH_EOPLKDNDHGJ_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int ADIDIMIFNFK_MDKAMECCGIH_EOPLKDNDHGJ_TypeDefinitionIndex = 64194;

struct alignas(8) ADIDIMIFNFK_MDKAMECCGIH_EOPLKDNDHGJ
{
	::ADIDIMIFNFK_MDKAMECCGIH* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::System::Int32 MKKFGKAKCJO; // 0x30

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADIDIMIFNFK_MDKAMECCGIH_EOPLKDNDHGJ_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + ADIDIMIFNFK_MDKAMECCGIH_EOPLKDNDHGJ_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
