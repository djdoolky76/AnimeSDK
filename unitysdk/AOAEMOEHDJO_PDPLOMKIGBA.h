#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class AOAEMOEHDJO;
class AOAEMOEHDJO_NGJNKNEOEJE;
namespace System { class Action; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class Renderer; }

#define AOAEMOEHDJO_PDPLOMKIGBA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7AE340)
#define AOAEMOEHDJO_PDPLOMKIGBA_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int AOAEMOEHDJO_PDPLOMKIGBA_TypeDefinitionIndex = 57255;

struct alignas(8) AOAEMOEHDJO_PDPLOMKIGBA
{
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::System::Action* KJFDHLCFLPP; // 0x38
	::AOAEMOEHDJO_NGJNKNEOEJE* OOMGAGHBEOA; // 0x40
	::Il2CppArray<::UnityEngine::Renderer*>* GGDALJNCDKN; // 0x48
	::System::Action* HIBDKKAFCIB; // 0x50
	::AOAEMOEHDJO* FNBOEMNMCMG; // 0x58
	::System::Int32 JBGDDDOICCO; // 0x60
	::System::Single OBPLAFCJFFD; // 0x64
	::System::Single HOPEJILNCCM; // 0x68
	::System::Boolean BJGBDBGHPAE; // 0x6C
	::System::Byte _padding0[0x3];
	::System::Int32 MKKFGKAKCJO; // 0x70

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAEMOEHDJO_PDPLOMKIGBA_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AOAEMOEHDJO_PDPLOMKIGBA_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
