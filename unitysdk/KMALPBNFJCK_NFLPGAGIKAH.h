#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class PhotoFrame;
namespace MoleMole { class PhotoFrameRender; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KMALPBNFJCK_NFLPGAGIKAH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x84C140)
#define KMALPBNFJCK_NFLPGAGIKAH_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int KMALPBNFJCK_NFLPGAGIKAH_TypeDefinitionIndex = 60445;

struct alignas(8) KMALPBNFJCK_NFLPGAGIKAH
{
	::MoleMole::PhotoFrameRender* IEJNNPKJIPF; // 0x10
	::PhotoFrame* CNBBIGFFIFM; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::MoleMole::PhotoFrameRender*> HJMHMPNCNCK; // 0x30
	::System::Byte _padding0[0x10];
	::System::Int32 MKKFGKAKCJO; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMALPBNFJCK_NFLPGAGIKAH_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KMALPBNFJCK_NFLPGAGIKAH_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
