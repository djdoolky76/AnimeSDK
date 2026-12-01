#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class BDOOHAEFIKA;
namespace System { class Action; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BDOOHAEFIKA_JLAMKDEJOOP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7A28B0)
#define BDOOHAEFIKA_JLAMKDEJOOP_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BDOOHAEFIKA_JLAMKDEJOOP_TypeDefinitionIndex = 80536;

struct alignas(8) BDOOHAEFIKA_JLAMKDEJOOP
{
	::BDOOHAEFIKA* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> HJMHMPNCNCK; // 0x18
	::System::Byte _padding0[0x10];
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x30
	::System::Threading::CancellationToken FLJGCBJCAHN; // 0x40
	::System::Action* MFJDDAMMHLM; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDOOHAEFIKA_JLAMKDEJOOP_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BDOOHAEFIKA_JLAMKDEJOOP_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
