#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM_ELLKKKAEJNF_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7AE980)
#define IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM_ELLKKKAEJNF_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM_ELLKKKAEJNF_TypeDefinitionIndex = 54816;

struct alignas(8) IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM_ELLKKKAEJNF
{
	::IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM_ELLKKKAEJNF_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM_ELLKKKAEJNF_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
