#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class PIGNLOBKIEE;
namespace System { template <typename T> class Func_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PIGNLOBKIEE_FFBAJODANOG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x88B420)
#define PIGNLOBKIEE_FFBAJODANOG_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int PIGNLOBKIEE_FFBAJODANOG_TypeDefinitionIndex = 48297;

struct alignas(8) PIGNLOBKIEE_FFBAJODANOG
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::System::Threading::CancellationToken AJHCLHLBDKD; // 0x28
	::MoleMole::EntityHandle GLOKBHBFPLB; // 0x30
	::PIGNLOBKIEE* FNBOEMNMCMG; // 0x40
	::System::Func_1<::System::Boolean>* FALCGPIMMEL; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x50
	::System::Int32 LGPAOHIIBNJ; // 0x54
	::System::Single HNADDAHLIFJ; // 0x58
	::System::Single POENCJNPLEB; // 0x5C
	::System::Single GAPFDJMEEDO; // 0x60

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_FFBAJODANOG_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_FFBAJODANOG_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
