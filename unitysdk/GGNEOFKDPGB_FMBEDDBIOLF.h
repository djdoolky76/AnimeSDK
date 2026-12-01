#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class GGNEOFKDPGB_FKLIOKLCFPB;
namespace System { class Action; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GGNEOFKDPGB_FMBEDDBIOLF_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x88DC00)
#define GGNEOFKDPGB_FMBEDDBIOLF_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GGNEOFKDPGB_FMBEDDBIOLF_TypeDefinitionIndex = 58692;

struct alignas(8) GGNEOFKDPGB_FMBEDDBIOLF
{
	::System::Action* NBEDGNHLGNN; // 0x10
	::GGNEOFKDPGB_FKLIOKLCFPB* OOMGAGHBEOA; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> HJMHMPNCNCK; // 0x30
	::System::Byte _padding0[0x10];
	::System::Int32 MKKFGKAKCJO; // 0x48
	::System::Int32 BKJAMCGFJKH; // 0x4C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGNEOFKDPGB_FMBEDDBIOLF_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GGNEOFKDPGB_FMBEDDBIOLF_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
