#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/IDBDLPLKKED.h"
#include "unitysdk/System/ValueType.h"

class BKHMHNFNLNP;
class FDAPAOACGGJ;
class HBJNKGNLPKM;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BKHMHNFNLNP_NABGHDNCHOB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7734E0)
#define BKHMHNFNLNP_NABGHDNCHOB_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BKHMHNFNLNP_NABGHDNCHOB_TypeDefinitionIndex = 94407;

struct alignas(8) BKHMHNFNLNP_NABGHDNCHOB
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::FDAPAOACGGJ* JAJDJOIBPFL; // 0x20
	::HBJNKGNLPKM* BAEAFLLFMHL; // 0x28
	::BKHMHNFNLNP* FNBOEMNMCMG; // 0x30
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x38
	::IDBDLPLKKED CEPENBBIBEC; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x4C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHMHNFNLNP_NABGHDNCHOB_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BKHMHNFNLNP_NABGHDNCHOB_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
