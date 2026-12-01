#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class IBNEKDCLBAP;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class RenderTexture; }

#define IBNEKDCLBAP_CLHDPDGKHEB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x82F270)
#define IBNEKDCLBAP_CLHDPDGKHEB_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int IBNEKDCLBAP_CLHDPDGKHEB_TypeDefinitionIndex = 83539;

struct alignas(8) IBNEKDCLBAP_CLHDPDGKHEB
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::UnityEngine::RenderTexture* JJDCKNKIIBP; // 0x30
	::IBNEKDCLBAP* FNBOEMNMCMG; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNEKDCLBAP_CLHDPDGKHEB_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + IBNEKDCLBAP_CLHDPDGKHEB_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
