#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class AGIIJLEJAFF;
namespace System { class Action; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AGIIJLEJAFF_KLDALPOJENH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x77C540)
#define AGIIJLEJAFF_KLDALPOJENH_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int AGIIJLEJAFF_KLDALPOJENH_TypeDefinitionIndex = 69112;

struct alignas(8) AGIIJLEJAFF_KLDALPOJENH
{
	::AGIIJLEJAFF* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::System::Action* IPIMPMEOMKK; // 0x28
	::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter ANMFCAHJDJG; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x34

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGIIJLEJAFF_KLDALPOJENH_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AGIIJLEJAFF_KLDALPOJENH_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
