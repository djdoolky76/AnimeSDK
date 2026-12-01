#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class DHPPHHLJHMI;
namespace MoleMole { class UINounDetailPanelWidgetController_Data; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DHPPHHLJHMI_CJNAPAKLGDC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7A4000)
#define DHPPHHLJHMI_CJNAPAKLGDC_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int DHPPHHLJHMI_CJNAPAKLGDC_TypeDefinitionIndex = 96668;

struct alignas(8) DHPPHHLJHMI_CJNAPAKLGDC
{
	::MoleMole::UINounDetailPanelWidgetController_Data* PHHDCIKMJBO; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x18
	::DHPPHHLJHMI* FNBOEMNMCMG; // 0x20
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::System::Threading::CancellationToken DICHJGDJDDF; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHPPHHLJHMI_CJNAPAKLGDC_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DHPPHHLJHMI_CJNAPAKLGDC_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
