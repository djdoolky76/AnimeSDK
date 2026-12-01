#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class OFPJOINPPII;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define OFPJOINPPII_GCBFDPFDPIC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7EDFA0)
#define OFPJOINPPII_GCBFDPFDPIC_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int OFPJOINPPII_GCBFDPFDPIC_TypeDefinitionIndex = 55984;

struct alignas(8) OFPJOINPPII_GCBFDPFDPIC
{
	::OFPJOINPPII* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPJOINPPII_GCBFDPFDPIC_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + OFPJOINPPII_GCBFDPFDPIC_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
