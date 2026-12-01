#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class BKABLFOJAFB;
class MHMOHBECDMG;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MHMOHBECDMG_JHEDBFGNGMD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x64E870)
#define MHMOHBECDMG_JHEDBFGNGMD_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MHMOHBECDMG_JHEDBFGNGMD_TypeDefinitionIndex = 70990;

struct alignas(8) MHMOHBECDMG_JHEDBFGNGMD
{
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::MHMOHBECDMG* FNBOEMNMCMG; // 0x28
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x30
	::BKABLFOJAFB* JBAMPPLGCBO; // 0x40
	::System::Single KGLFLIOOKKD; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x4C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_JHEDBFGNGMD_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MHMOHBECDMG_JHEDBFGNGMD_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
