#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class KHECCFHHEKG;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define JLAFEPIIOBN_JHOHKOLCKIP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7C5090)
#define JLAFEPIIOBN_JHOHKOLCKIP_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int JLAFEPIIOBN_JHOHKOLCKIP_TypeDefinitionIndex = 78934;

struct alignas(8) JLAFEPIIOBN_JHOHKOLCKIP
{
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x10
	::KHECCFHHEKG* ECHJADIOGHF; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x20
	::EFOGHJBMEJN JPHOHPOBAHE; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x60
	::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter ANMFCAHJDJG; // 0x64

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLAFEPIIOBN_JHOHKOLCKIP_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + JLAFEPIIOBN_JHOHKOLCKIP_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
