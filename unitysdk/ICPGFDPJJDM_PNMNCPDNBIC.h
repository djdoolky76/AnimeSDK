#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

class ICPGFDPJJDM;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define ICPGFDPJJDM_PNMNCPDNBIC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8538E0)
#define ICPGFDPJJDM_PNMNCPDNBIC_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x3D3020)

inline static constexpr unsigned int ICPGFDPJJDM_PNMNCPDNBIC_TypeDefinitionIndex = 80829;

struct alignas(8) ICPGFDPJJDM_PNMNCPDNBIC
{
	::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Boolean> HJMHMPNCNCK; // 0x10
	::System::Byte _padding0[0x10];
	::ICPGFDPJJDM* FNBOEMNMCMG; // 0x28
	::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Boolean> ANMFCAHJDJG; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPGFDPJJDM_PNMNCPDNBIC_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + ICPGFDPJJDM_PNMNCPDNBIC_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
