#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

class DFIFMPIKCOG;
class MBPNPKHMJHL;
class OLMEMJBLOKM;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define OLMEMJBLOKM_FPMEHJNAKJO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7BA1A0)
#define OLMEMJBLOKM_FPMEHJNAKJO_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x562820)

inline static constexpr unsigned int OLMEMJBLOKM_FPMEHJNAKJO_TypeDefinitionIndex = 59238;

struct alignas(8) OLMEMJBLOKM_FPMEHJNAKJO
{
	::OLMEMJBLOKM* FNBOEMNMCMG; // 0x10
	::MBPNPKHMJHL* BKEJKCDFKHE; // 0x18
	::System::Runtime::CompilerServices::TaskAwaiter_1<::DFIFMPIKCOG*> ANMFCAHJDJG; // 0x20
	::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::DFIFMPIKCOG*> HJMHMPNCNCK; // 0x28
	::System::Byte _padding0[0x10];
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMEMJBLOKM_FPMEHJNAKJO_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + OLMEMJBLOKM_FPMEHJNAKJO_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
