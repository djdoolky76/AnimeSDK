#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"

class GDBENEEDAMH;
class GEIHIBPHKEF;
class GEIHIBPHKEF_OJBFLFKIPOL;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GEIHIBPHKEF_NKKGJFEBKDJ_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7CDCA0)
#define GEIHIBPHKEF_NKKGJFEBKDJ_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GEIHIBPHKEF_NKKGJFEBKDJ_TypeDefinitionIndex = 62513;

struct alignas(8) GEIHIBPHKEF_NKKGJFEBKDJ
{
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::ValueTuple_2<::System::Boolean, ::GDBENEEDAMH*>> HJMHMPNCNCK; // 0x18
	::System::Byte _padding0[0x18];
	::GEIHIBPHKEF_OJBFLFKIPOL* OOMGAGHBEOA; // 0x38
	::GEIHIBPHKEF* FNBOEMNMCMG; // 0x40
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x48
	::System::Int32 LLOOFEFAFLC; // 0x58
	::System::Int32 MKKFGKAKCJO; // 0x5C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_NKKGJFEBKDJ_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_NKKGJFEBKDJ_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
