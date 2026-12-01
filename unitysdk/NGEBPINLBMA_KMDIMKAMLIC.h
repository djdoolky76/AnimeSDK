#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class NGEBPINLBMA;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define NGEBPINLBMA_KMDIMKAMLIC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x764100)
#define NGEBPINLBMA_KMDIMKAMLIC_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int NGEBPINLBMA_KMDIMKAMLIC_TypeDefinitionIndex = 67097;

struct alignas(8) NGEBPINLBMA_KMDIMKAMLIC
{
	::System::Threading::CancellationTokenSource* FNHFKIHIFLP; // 0x10
	::NGEBPINLBMA* FNBOEMNMCMG; // 0x18
	::System::Object* ANMFCAHJDJG; // 0x20
	::System::Byte _padding0[0x8];
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_KMDIMKAMLIC_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NGEBPINLBMA_KMDIMKAMLIC_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
