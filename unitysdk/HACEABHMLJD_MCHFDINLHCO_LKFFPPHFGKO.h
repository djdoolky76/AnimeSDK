#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

class HACEABHMLJD_MCHFDINLHCO;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HACEABHMLJD_MCHFDINLHCO_LKFFPPHFGKO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x87B8E0)
#define HACEABHMLJD_MCHFDINLHCO_LKFFPPHFGKO_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x5627F0)

inline static constexpr unsigned int HACEABHMLJD_MCHFDINLHCO_LKFFPPHFGKO_TypeDefinitionIndex = 63568;

struct alignas(8) HACEABHMLJD_MCHFDINLHCO_LKFFPPHFGKO
{
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Boolean> ANMFCAHJDJG; // 0x30
	::HACEABHMLJD_MCHFDINLHCO* FNBOEMNMCMG; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HACEABHMLJD_MCHFDINLHCO_LKFFPPHFGKO_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HACEABHMLJD_MCHFDINLHCO_LKFFPPHFGKO_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
