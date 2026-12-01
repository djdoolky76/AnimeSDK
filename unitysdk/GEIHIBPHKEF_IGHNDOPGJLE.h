#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class GEIHIBPHKEF;
class GEIHIBPHKEF_EPCLKNKBDLG;
class NJLEPGJBDOH;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GEIHIBPHKEF_IGHNDOPGJLE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x777E30)
#define GEIHIBPHKEF_IGHNDOPGJLE_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GEIHIBPHKEF_IGHNDOPGJLE_TypeDefinitionIndex = 62510;

struct alignas(8) GEIHIBPHKEF_IGHNDOPGJLE
{
	::GEIHIBPHKEF_EPCLKNKBDLG* OOMGAGHBEOA; // 0x10
	::GEIHIBPHKEF* FNBOEMNMCMG; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::NJLEPGJBDOH*> HJMHMPNCNCK; // 0x20
	::System::Byte _padding0[0x10];
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x38
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x40
	::System::Int32 OBJKBCHDNNO; // 0x50
	::System::Int32 MKKFGKAKCJO; // 0x54
	::System::Int32 LLOOFEFAFLC; // 0x58

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_IGHNDOPGJLE_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_IGHNDOPGJLE_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
