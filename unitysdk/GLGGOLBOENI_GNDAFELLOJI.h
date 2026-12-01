#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class GLGGOLBOENI;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GLGGOLBOENI_GNDAFELLOJI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x83A7F0)
#define GLGGOLBOENI_GNDAFELLOJI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GLGGOLBOENI_GNDAFELLOJI_TypeDefinitionIndex = 80990;

struct alignas(8) GLGGOLBOENI_GNDAFELLOJI
{
	::GLGGOLBOENI* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI_GNDAFELLOJI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GLGGOLBOENI_GNDAFELLOJI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
