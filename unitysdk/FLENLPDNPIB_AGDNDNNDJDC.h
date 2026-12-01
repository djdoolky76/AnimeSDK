#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class FLENLPDNPIB;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define FLENLPDNPIB_AGDNDNNDJDC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x83CAB0)
#define FLENLPDNPIB_AGDNDNNDJDC_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int FLENLPDNPIB_AGDNDNNDJDC_TypeDefinitionIndex = 56237;

struct alignas(8) FLENLPDNPIB_AGDNDNNDJDC
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::FLENLPDNPIB* FNBOEMNMCMG; // 0x20
	::System::Int32 MKKFGKAKCJO; // 0x28

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLENLPDNPIB_AGDNDNNDJDC_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + FLENLPDNPIB_AGDNDNNDJDC_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
