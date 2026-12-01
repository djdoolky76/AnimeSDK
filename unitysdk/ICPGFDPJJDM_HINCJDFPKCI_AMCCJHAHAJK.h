#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

class ICPGFDPJJDM;
class ICPGFDPJJDM_HINCJDFPKCI;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define ICPGFDPJJDM_HINCJDFPKCI_AMCCJHAHAJK_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x80B270)
#define ICPGFDPJJDM_HINCJDFPKCI_AMCCJHAHAJK_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x562820)

inline static constexpr unsigned int ICPGFDPJJDM_HINCJDFPKCI_AMCCJHAHAJK_TypeDefinitionIndex = 80831;

struct alignas(8) ICPGFDPJJDM_HINCJDFPKCI_AMCCJHAHAJK
{
	::ICPGFDPJJDM_HINCJDFPKCI* FNBOEMNMCMG; // 0x10
	::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Boolean> ANMFCAHJDJG; // 0x18
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x20
	::ICPGFDPJJDM* FJMKJNLDGLJ; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPGFDPJJDM_HINCJDFPKCI_AMCCJHAHAJK_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + ICPGFDPJJDM_HINCJDFPKCI_AMCCJHAHAJK_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
