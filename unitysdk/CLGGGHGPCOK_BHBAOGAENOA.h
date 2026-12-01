#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class CLGGGHGPCOK;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define CLGGGHGPCOK_BHBAOGAENOA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7A3F40)
#define CLGGGHGPCOK_BHBAOGAENOA_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int CLGGGHGPCOK_BHBAOGAENOA_TypeDefinitionIndex = 74008;

struct alignas(8) CLGGGHGPCOK_BHBAOGAENOA
{
	::CLGGGHGPCOK* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::System::Int32 MKKFGKAKCJO; // 0x28

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGGGHGPCOK_BHBAOGAENOA_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + CLGGGHGPCOK_BHBAOGAENOA_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
