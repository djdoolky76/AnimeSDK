#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class DBDJPMJIBAN_FLPIHGBFOLK;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DBDJPMJIBAN_FLPIHGBFOLK_MHGPJHHEAAJ_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x761F40)
#define DBDJPMJIBAN_FLPIHGBFOLK_MHGPJHHEAAJ_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int DBDJPMJIBAN_FLPIHGBFOLK_MHGPJHHEAAJ_TypeDefinitionIndex = 40071;

struct alignas(8) DBDJPMJIBAN_FLPIHGBFOLK_MHGPJHHEAAJ
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::DBDJPMJIBAN_FLPIHGBFOLK* FNBOEMNMCMG; // 0x20
	::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter ANMFCAHJDJG; // 0x28
	::System::Int32 NKKEDIJMABP; // 0x2C
	::System::Int32 MKKFGKAKCJO; // 0x30

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDJPMJIBAN_FLPIHGBFOLK_MHGPJHHEAAJ_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DBDJPMJIBAN_FLPIHGBFOLK_MHGPJHHEAAJ_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
