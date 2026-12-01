#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

class HACEABHMLJD_JHHKBAJCBMB;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HACEABHMLJD_JHHKBAJCBMB_OJFBFCEAAAC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7ACCE0)
#define HACEABHMLJD_JHHKBAJCBMB_OJFBFCEAAAC_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x5627F0)

inline static constexpr unsigned int HACEABHMLJD_JHHKBAJCBMB_OJFBFCEAAAC_TypeDefinitionIndex = 63571;

struct alignas(8) HACEABHMLJD_JHHKBAJCBMB_OJFBFCEAAAC
{
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::HACEABHMLJD_JHHKBAJCBMB* FNBOEMNMCMG; // 0x30
	::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Boolean> ANMFCAHJDJG; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HACEABHMLJD_JHHKBAJCBMB_OJFBFCEAAAC_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HACEABHMLJD_JHHKBAJCBMB_OJFBFCEAAAC_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
