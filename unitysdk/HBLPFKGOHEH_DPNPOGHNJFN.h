#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole { class UIGeneralTipsPopWindowController; }
namespace System { class Action; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HBLPFKGOHEH_DPNPOGHNJFN_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x6D1720)
#define HBLPFKGOHEH_DPNPOGHNJFN_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x5627F0)

inline static constexpr unsigned int HBLPFKGOHEH_DPNPOGHNJFN_TypeDefinitionIndex = 59946;

struct alignas(8) HBLPFKGOHEH_DPNPOGHNJFN
{
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::System::Action* LHPEHKBGLPD; // 0x30
	::MoleMole::UIGeneralTipsPopWindowController* ELEEIGAJGHG; // 0x38
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x50
	::System::Int32 JPDJDMDLIGI; // 0x54

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBLPFKGOHEH_DPNPOGHNJFN_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HBLPFKGOHEH_DPNPOGHNJFN_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
