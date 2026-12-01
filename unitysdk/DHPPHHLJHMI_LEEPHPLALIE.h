#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class DHPPHHLJHMI;
namespace MoleMole { class UINounDetailPanelWidgetController; }
namespace MoleMole { class UINounDetailPanelWidgetController_Data; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DHPPHHLJHMI_LEEPHPLALIE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8758C0)
#define DHPPHHLJHMI_LEEPHPLALIE_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int DHPPHHLJHMI_LEEPHPLALIE_TypeDefinitionIndex = 96672;

struct alignas(8) DHPPHHLJHMI_LEEPHPLALIE
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::System::Threading::CancellationToken DICHJGDJDDF; // 0x18
	::DHPPHHLJHMI* FNBOEMNMCMG; // 0x20
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::MoleMole::UINounDetailPanelWidgetController* GFHEAFMFKCC; // 0x38
	::MoleMole::UINounDetailPanelWidgetController_Data* KIMAECHEMNC; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x48
	::System::Int32 GNKFPHNMFBG; // 0x4C
	::System::Int32 HJFNPOJMCHF; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHPPHHLJHMI_LEEPHPLALIE_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DHPPHHLJHMI_LEEPHPLALIE_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
