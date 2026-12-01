#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class NAIPDDPFBPD;
namespace MoleMole { class UIBaseController; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NAIPDDPFBPD_IFBPDOLKJAC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x788C80)
#define NAIPDDPFBPD_IFBPDOLKJAC_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int NAIPDDPFBPD_IFBPDOLKJAC_TypeDefinitionIndex = 87661;

struct alignas(8) NAIPDDPFBPD_IFBPDOLKJAC
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::MoleMole::UIBaseController* MEFDFALCAME; // 0x20
	::NAIPDDPFBPD* FNBOEMNMCMG; // 0x28
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x40
	::System::Int32 JNLKHNMEPEO; // 0x44

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIPDDPFBPD_IFBPDOLKJAC_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NAIPDDPFBPD_IFBPDOLKJAC_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
