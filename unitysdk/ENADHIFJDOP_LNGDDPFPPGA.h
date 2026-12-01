#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class ENADHIFJDOP;
class ReplayChangeEvent;
class ReplayFullData;
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define ENADHIFJDOP_LNGDDPFPPGA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x9262A0)
#define ENADHIFJDOP_LNGDDPFPPGA_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int ENADHIFJDOP_LNGDDPFPPGA_TypeDefinitionIndex = 35644;

struct alignas(8) ENADHIFJDOP_LNGDDPFPPGA
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x20
	::ENADHIFJDOP* FNBOEMNMCMG; // 0x28
	::System::Collections::Generic::IEnumerator_1<::ReplayChangeEvent*>* ILPAEFFCCLI; // 0x30
	::ReplayChangeEvent* BHBNDKPONDA; // 0x38
	::ReplayFullData* PHHDCIKMJBO; // 0x40
	::System::Single OEHBKHBGJEF; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x4C
	::System::Single GKGIFEOFOHF; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENADHIFJDOP_LNGDDPFPPGA_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + ENADHIFJDOP_LNGDDPFPPGA_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
