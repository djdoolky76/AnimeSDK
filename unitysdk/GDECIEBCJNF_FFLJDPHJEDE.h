#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class GDECIEBCJNF;
class GDECIEBCJNF_KHAIBKJNHLA;
class PNNPFGBGIDA;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GDECIEBCJNF_FFLJDPHJEDE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x804C50)
#define GDECIEBCJNF_FFLJDPHJEDE_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GDECIEBCJNF_FFLJDPHJEDE_TypeDefinitionIndex = 58071;

struct alignas(8) GDECIEBCJNF_FFLJDPHJEDE
{
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x10
	::GDECIEBCJNF* FNBOEMNMCMG; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::GDECIEBCJNF_KHAIBKJNHLA* OOMGAGHBEOA; // 0x30
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::PNNPFGBGIDA*> HJMHMPNCNCK; // 0x38
	::System::Byte _padding0[0x10];
	::System::Int32 MKKFGKAKCJO; // 0x50
	::System::Int32 LLOOFEFAFLC; // 0x54
	::System::Int32 OBJKBCHDNNO; // 0x58

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDECIEBCJNF_FFLJDPHJEDE_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GDECIEBCJNF_FFLJDPHJEDE_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
