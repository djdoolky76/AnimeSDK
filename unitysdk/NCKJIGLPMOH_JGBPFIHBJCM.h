#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

class NCKJIGLPMOH;
namespace System { class Action; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NCKJIGLPMOH_JGBPFIHBJCM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7C6320)
#define NCKJIGLPMOH_JGBPFIHBJCM_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x5627F0)

inline static constexpr unsigned int NCKJIGLPMOH_JGBPFIHBJCM_TypeDefinitionIndex = 84846;

struct alignas(8) NCKJIGLPMOH_JGBPFIHBJCM
{
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::NCKJIGLPMOH* FNBOEMNMCMG; // 0x30
	::System::Action* HPDJONGEIOG; // 0x38
	::System::Runtime::CompilerServices::TaskAwaiter ANMFCAHJDJG; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x48
	::System::Int32 LDMINOCJDON; // 0x4C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKJIGLPMOH_JGBPFIHBJCM_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NCKJIGLPMOH_JGBPFIHBJCM_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
