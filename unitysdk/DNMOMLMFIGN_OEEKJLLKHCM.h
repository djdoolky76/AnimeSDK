#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class DNMOMLMFIGN;
class DNMOMLMFIGN_CFHALCDHBOC;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DNMOMLMFIGN_OEEKJLLKHCM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8817F0)
#define DNMOMLMFIGN_OEEKJLLKHCM_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int DNMOMLMFIGN_OEEKJLLKHCM_TypeDefinitionIndex = 47431;

struct alignas(8) DNMOMLMFIGN_OEEKJLLKHCM
{
	::DNMOMLMFIGN_CFHALCDHBOC* GHPLBHLJNGG; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::DNMOMLMFIGN* FNBOEMNMCMG; // 0x28
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_OEEKJLLKHCM_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_OEEKJLLKHCM_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
