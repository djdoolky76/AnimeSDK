#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class DDEDOKGDDEA;
class MPELAPKFNCM;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MPELAPKFNCM_NGMPJJIFMJC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7ED260)
#define MPELAPKFNCM_NGMPJJIFMJC_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x6D1710)

inline static constexpr unsigned int MPELAPKFNCM_NGMPJJIFMJC_TypeDefinitionIndex = 95228;

struct alignas(8) MPELAPKFNCM_NGMPJJIFMJC
{
	::DDEDOKGDDEA* HCKFGMGHFLF; // 0x10
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x18
	::MPELAPKFNCM* FNBOEMNMCMG; // 0x38
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPELAPKFNCM_NGMPJJIFMJC_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MPELAPKFNCM_NGMPJJIFMJC_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
