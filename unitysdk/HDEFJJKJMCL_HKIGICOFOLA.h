#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

class HDEFJJKJMCL;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HDEFJJKJMCL_HKIGICOFOLA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7EB200)
#define HDEFJJKJMCL_HKIGICOFOLA_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int HDEFJJKJMCL_HKIGICOFOLA_TypeDefinitionIndex = 79355;

struct alignas(8) HDEFJJKJMCL_HKIGICOFOLA
{
	::HDEFJJKJMCL* FNBOEMNMCMG; // 0x10
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x20
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x30
	::UnityEngine::Vector3Int FOCNABHPMFA; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x4C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_HKIGICOFOLA_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_HKIGICOFOLA_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
