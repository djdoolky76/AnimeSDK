#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class JOCMMIBHEED;
namespace MoleMole { class UIBaseController; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define JOCMMIBHEED_OBOILMBPIGL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x88C740)
#define JOCMMIBHEED_OBOILMBPIGL_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x562820)

inline static constexpr unsigned int JOCMMIBHEED_OBOILMBPIGL_TypeDefinitionIndex = 57285;

struct alignas(8) JOCMMIBHEED_OBOILMBPIGL
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x20
	::MoleMole::UIBaseController* KALKEPJLGIN; // 0x40
	::JOCMMIBHEED* FNBOEMNMCMG; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOCMMIBHEED_OBOILMBPIGL_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + JOCMMIBHEED_OBOILMBPIGL_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
