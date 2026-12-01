#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class FNCAJPKKGHO;
namespace MoleMole { class IVideoPlayer; }
namespace System { class Action; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define FNCAJPKKGHO_HGGKEJPFEPN_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x803790)
#define FNCAJPKKGHO_HGGKEJPFEPN_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int FNCAJPKKGHO_HGGKEJPFEPN_TypeDefinitionIndex = 58030;

struct alignas(8) FNCAJPKKGHO_HGGKEJPFEPN
{
	::FNCAJPKKGHO* FNBOEMNMCMG; // 0x10
	::System::Action* AJICOLNMHCO; // 0x18
	::MoleMole::IVideoPlayer* GGDGPHEOMPC; // 0x20
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_HGGKEJPFEPN_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_HGGKEJPFEPN_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
