#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class JAGECMMFGLL_PJCMJNFPPIF;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define JAGECMMFGLL_PJCMJNFPPIF_GKKIHBEJKKA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x891BB0)
#define JAGECMMFGLL_PJCMJNFPPIF_GKKIHBEJKKA_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int JAGECMMFGLL_PJCMJNFPPIF_GKKIHBEJKKA_TypeDefinitionIndex = 45314;

struct alignas(8) JAGECMMFGLL_PJCMJNFPPIF_GKKIHBEJKKA
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x20
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::JAGECMMFGLL_PJCMJNFPPIF* FNBOEMNMCMG; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGECMMFGLL_PJCMJNFPPIF_GKKIHBEJKKA_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + JAGECMMFGLL_PJCMJNFPPIF_GKKIHBEJKKA_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
