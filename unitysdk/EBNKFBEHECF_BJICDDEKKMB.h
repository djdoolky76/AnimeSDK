#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class EBNKFBEHECF;
namespace MoleMole { class UIControllerContextBase; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define EBNKFBEHECF_BJICDDEKKMB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8722B0)
#define EBNKFBEHECF_BJICDDEKKMB_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x8722C0)

inline static constexpr unsigned int EBNKFBEHECF_BJICDDEKKMB_TypeDefinitionIndex = 79158;

struct alignas(8) EBNKFBEHECF_BJICDDEKKMB
{
	::EBNKFBEHECF* FNBOEMNMCMG; // 0x10
	::System::Action_1<::System::Action*>* LCBAAJHJFFP; // 0x18
	::MoleMole::UIControllerContextBase* CPMGEMGIBAG; // 0x20
	::System::Action* KAACADDDALP; // 0x28
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x30
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x60

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNKFBEHECF_BJICDDEKKMB_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + EBNKFBEHECF_BJICDDEKKMB_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
