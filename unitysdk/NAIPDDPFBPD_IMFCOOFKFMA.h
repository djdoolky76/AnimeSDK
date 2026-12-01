#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class NAIPDDPFBPD;
namespace MoleMole { class UIBaseController; }
namespace System { class Action; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NAIPDDPFBPD_IMFCOOFKFMA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x86F770)
#define NAIPDDPFBPD_IMFCOOFKFMA_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x6D1710)

inline static constexpr unsigned int NAIPDDPFBPD_IMFCOOFKFMA_TypeDefinitionIndex = 87652;

struct alignas(8) NAIPDDPFBPD_IMFCOOFKFMA
{
	::MoleMole::UIBaseController* MEFDFALCAME; // 0x10
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::System::Action* FBOBPCBMJCP; // 0x48
	::NAIPDDPFBPD* FNBOEMNMCMG; // 0x50
	::System::Int32 JNLKHNMEPEO; // 0x58
	::System::Int32 MKKFGKAKCJO; // 0x5C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIPDDPFBPD_IMFCOOFKFMA_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NAIPDDPFBPD_IMFCOOFKFMA_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
