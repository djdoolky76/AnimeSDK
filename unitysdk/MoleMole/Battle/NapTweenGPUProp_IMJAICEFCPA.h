#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

namespace DG::Tweening { class DOTweenAnimation; }
namespace MoleMole::Battle { class NapTweenGPUProp; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_IMJAICEFCPA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x5628B0)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_IMJAICEFCPA_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x4F8590)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int NapTweenGPUProp_IMJAICEFCPA_TypeDefinitionIndex = 100810;

	struct alignas(8) NapTweenGPUProp_IMJAICEFCPA
	{
		::DG::Tweening::DOTweenAnimation* NCLHDOOLCFN; // 0x10
		::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
		::MoleMole::Battle::NapTweenGPUProp* FNBOEMNMCMG; // 0x28
		::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x30
		::System::Single EDFBAOHGMOB; // 0x50
		::System::Int32 MKKFGKAKCJO; // 0x54

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_IMJAICEFCPA_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_IMJAICEFCPA_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
		}
	};
}
