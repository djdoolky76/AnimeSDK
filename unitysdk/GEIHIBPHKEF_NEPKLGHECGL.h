#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class GEIHIBPHKEF;
class GEIHIBPHKEF_OEAPECJKHGO;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GEIHIBPHKEF_NEPKLGHECGL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7F5C50)
#define GEIHIBPHKEF_NEPKLGHECGL_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GEIHIBPHKEF_NEPKLGHECGL_TypeDefinitionIndex = 62516;

struct alignas(8) GEIHIBPHKEF_NEPKLGHECGL
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::GEIHIBPHKEF* FNBOEMNMCMG; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> HJMHMPNCNCK; // 0x28
	::System::Byte _padding0[0x10];
	::GEIHIBPHKEF_OEAPECJKHGO* OOMGAGHBEOA; // 0x40
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x50
	::System::UInt32 FCKCPAIPNAI; // 0x54

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_NEPKLGHECGL_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_NEPKLGHECGL_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
