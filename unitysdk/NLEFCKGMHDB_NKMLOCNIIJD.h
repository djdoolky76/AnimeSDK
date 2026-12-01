#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/SwitchToMainThreadAwaitable_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NLEFCKGMHDB_NKMLOCNIIJD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7C6460)
#define NLEFCKGMHDB_NKMLOCNIIJD_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int NLEFCKGMHDB_NKMLOCNIIJD_TypeDefinitionIndex = 50157;

struct alignas(8) NLEFCKGMHDB_NKMLOCNIIJD
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x20
	::System::Object* ANMFCAHJDJG; // 0x28
	::System::Byte _padding0[0x18];
	::Cysharp::Threading::Tasks::SwitchToMainThreadAwaitable_Awaiter MGBKFBMAKOC; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x58

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLEFCKGMHDB_NKMLOCNIIJD_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NLEFCKGMHDB_NKMLOCNIIJD_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
