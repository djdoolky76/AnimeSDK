#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole { class UIPreUnlockDialogPopWindowController; }
namespace System { class Action; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HBLPFKGOHEH_OLCIDOAGCDG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x77C2F0)
#define HBLPFKGOHEH_OLCIDOAGCDG_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x4F8590)

inline static constexpr unsigned int HBLPFKGOHEH_OLCIDOAGCDG_TypeDefinitionIndex = 59945;

struct alignas(8) HBLPFKGOHEH_OLCIDOAGCDG
{
	::MoleMole::UIPreUnlockDialogPopWindowController* ECPJAKKNCNB; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::System::Action* LHPEHKBGLPD; // 0x28
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x50
	::System::Int32 KIIBMJHNODP; // 0x54

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBLPFKGOHEH_OLCIDOAGCDG_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HBLPFKGOHEH_OLCIDOAGCDG_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
