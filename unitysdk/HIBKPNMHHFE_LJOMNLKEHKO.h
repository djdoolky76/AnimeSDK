#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class HIBKPNMHHFE;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HIBKPNMHHFE_LJOMNLKEHKO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x4F8630)
#define HIBKPNMHHFE_LJOMNLKEHKO_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int HIBKPNMHHFE_LJOMNLKEHKO_TypeDefinitionIndex = 42865;

struct alignas(8) HIBKPNMHHFE_LJOMNLKEHKO
{
	::System::Threading::CancellationToken LOGNENKHEHG; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::HIBKPNMHHFE* FNBOEMNMCMG; // 0x28
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x40
	::System::Boolean CJBDHNNAGLL; // 0x44
	::System::Byte _padding0[0x3];
	::System::Int32 ECFGPABLMIP; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIBKPNMHHFE_LJOMNLKEHKO_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HIBKPNMHHFE_LJOMNLKEHKO_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
