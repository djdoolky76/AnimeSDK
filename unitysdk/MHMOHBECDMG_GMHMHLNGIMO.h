#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class MHMOHBECDMG;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MHMOHBECDMG_GMHMHLNGIMO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8A3AF0)
#define MHMOHBECDMG_GMHMHLNGIMO_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MHMOHBECDMG_GMHMHLNGIMO_TypeDefinitionIndex = 70994;

struct alignas(8) MHMOHBECDMG_GMHMHLNGIMO
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::MHMOHBECDMG* FNBOEMNMCMG; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x38
	::System::Boolean JDFKDBBKJBI; // 0x3C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_GMHMHLNGIMO_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MHMOHBECDMG_GMHMHLNGIMO_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
