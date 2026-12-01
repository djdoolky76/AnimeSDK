#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class DBDJPMJIBAN_FLPIHGBFOLK;
namespace System { class Action; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DBDJPMJIBAN_DOMMBLOJKNE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x875840)
#define DBDJPMJIBAN_DOMMBLOJKNE_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int DBDJPMJIBAN_DOMMBLOJKNE_TypeDefinitionIndex = 40077;

struct alignas(8) DBDJPMJIBAN_DOMMBLOJKNE
{
	::DBDJPMJIBAN_FLPIHGBFOLK* OOMGAGHBEOA; // 0x10
	::System::Action* JKKIOEPBFMH; // 0x18
	::System::String* PBMEOHPLBEI; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x28
	::Cysharp::Threading::Tasks::UniTask_Awaiter MGBKFBMAKOC; // 0x38
	::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter ANMFCAHJDJG; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x4C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDJPMJIBAN_DOMMBLOJKNE_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DBDJPMJIBAN_DOMMBLOJKNE_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
