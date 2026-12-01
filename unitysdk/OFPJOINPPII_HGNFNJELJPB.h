#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class OFPJOINPPII;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define OFPJOINPPII_HGNFNJELJPB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7C91A0)
#define OFPJOINPPII_HGNFNJELJPB_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int OFPJOINPPII_HGNFNJELJPB_TypeDefinitionIndex = 55983;

struct alignas(8) OFPJOINPPII_HGNFNJELJPB
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::OFPJOINPPII* FNBOEMNMCMG; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x28
	::System::Threading::CancellationToken HPLJDHIECCI; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPJOINPPII_HGNFNJELJPB_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + OFPJOINPPII_HGNFNJELJPB_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
