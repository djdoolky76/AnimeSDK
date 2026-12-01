#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class DFNEAFCPGCH_JOCFMFJLABG;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DFNEAFCPGCH_JOCFMFJLABG_PKOKELCCGJH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x828320)
#define DFNEAFCPGCH_JOCFMFJLABG_PKOKELCCGJH_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int DFNEAFCPGCH_JOCFMFJLABG_PKOKELCCGJH_TypeDefinitionIndex = 76767;

struct alignas(8) DFNEAFCPGCH_JOCFMFJLABG_PKOKELCCGJH
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::DFNEAFCPGCH_JOCFMFJLABG* FNBOEMNMCMG; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNEAFCPGCH_JOCFMFJLABG_PKOKELCCGJH_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DFNEAFCPGCH_JOCFMFJLABG_PKOKELCCGJH_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
