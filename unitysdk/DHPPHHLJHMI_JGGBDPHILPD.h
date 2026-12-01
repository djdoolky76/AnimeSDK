#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UI/Extension/TermData.h"

class DHPPHHLJHMI;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DHPPHHLJHMI_JGGBDPHILPD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x881740)
#define DHPPHHLJHMI_JGGBDPHILPD_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int DHPPHHLJHMI_JGGBDPHILPD_TypeDefinitionIndex = 96671;

struct alignas(8) DHPPHHLJHMI_JGGBDPHILPD
{
	::UnityEngine::UI::Extension::TermData AIHAFCIDPDD; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x58
	::DHPPHHLJHMI* FNBOEMNMCMG; // 0x68
	::System::Threading::CancellationToken DICHJGDJDDF; // 0x70
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x78
	::System::Int32 HBCENCAMHBC; // 0x80
	::System::Int32 MKKFGKAKCJO; // 0x84

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHPPHHLJHMI_JGGBDPHILPD_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DHPPHHLJHMI_JGGBDPHILPD_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
