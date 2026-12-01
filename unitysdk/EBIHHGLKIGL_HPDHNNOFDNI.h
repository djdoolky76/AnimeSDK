#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/IDGFKGGEKOJ.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class EBIHHGLKIGL;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define EBIHHGLKIGL_HPDHNNOFDNI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8CC410)
#define EBIHHGLKIGL_HPDHNNOFDNI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x5627F0)

inline static constexpr unsigned int EBIHHGLKIGL_HPDHNNOFDNI_TypeDefinitionIndex = 89587;

struct alignas(8) EBIHHGLKIGL_HPDHNNOFDNI
{
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::EBIHHGLKIGL* FNBOEMNMCMG; // 0x30
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::IDGFKGGEKOJ BBEMMJDIDEP; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x4C
	::System::UInt32 PDDLLOAAJLK; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_HPDHNNOFDNI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_HPDHNNOFDNI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
