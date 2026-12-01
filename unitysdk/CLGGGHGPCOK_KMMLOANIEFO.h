#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class CLGGGHGPCOK;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define CLGGGHGPCOK_KMMLOANIEFO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x875780)
#define CLGGGHGPCOK_KMMLOANIEFO_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int CLGGGHGPCOK_KMMLOANIEFO_TypeDefinitionIndex = 74010;

struct alignas(8) CLGGGHGPCOK_KMMLOANIEFO
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::CLGGGHGPCOK* FNBOEMNMCMG; // 0x20
	::System::Int32 MKKFGKAKCJO; // 0x28

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGGGHGPCOK_KMMLOANIEFO_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + CLGGGHGPCOK_KMMLOANIEFO_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
