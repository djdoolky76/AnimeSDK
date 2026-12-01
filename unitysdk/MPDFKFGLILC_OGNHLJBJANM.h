#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class MPDFKFGLILC_FLLEAEPGOHO;
namespace System { class Action; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MPDFKFGLILC_OGNHLJBJANM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x810CA0)
#define MPDFKFGLILC_OGNHLJBJANM_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x3D3020)

inline static constexpr unsigned int MPDFKFGLILC_OGNHLJBJANM_TypeDefinitionIndex = 59291;

struct alignas(8) MPDFKFGLILC_OGNHLJBJANM
{
	::System::Runtime::CompilerServices::AsyncTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::System::Action* KJCLNMIDHKH; // 0x28
	::MPDFKFGLILC_FLLEAEPGOHO* OOMGAGHBEOA; // 0x30
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::System::Action* HIIHNFJJFDL; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_OGNHLJBJANM_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MPDFKFGLILC_OGNHLJBJANM_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
