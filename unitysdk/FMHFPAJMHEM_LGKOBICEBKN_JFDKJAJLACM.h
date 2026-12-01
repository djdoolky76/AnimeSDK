#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class FMHFPAJMHEM_LAMBIHHMIEB;
class FMHFPAJMHEM_LGKOBICEBKN;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define FMHFPAJMHEM_LGKOBICEBKN_JFDKJAJLACM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x889EA0)
#define FMHFPAJMHEM_LGKOBICEBKN_JFDKJAJLACM_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int FMHFPAJMHEM_LGKOBICEBKN_JFDKJAJLACM_TypeDefinitionIndex = 81580;

struct alignas(8) FMHFPAJMHEM_LGKOBICEBKN_JFDKJAJLACM
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::FMHFPAJMHEM_LGKOBICEBKN* FNBOEMNMCMG; // 0x20
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x28
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x30
	::FMHFPAJMHEM_LAMBIHHMIEB* OOMGAGHBEOA; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMHFPAJMHEM_LGKOBICEBKN_JFDKJAJLACM_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + FMHFPAJMHEM_LGKOBICEBKN_JFDKJAJLACM_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
