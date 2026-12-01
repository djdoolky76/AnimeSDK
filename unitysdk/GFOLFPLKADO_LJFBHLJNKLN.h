#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/ValueType.h"

class GFOLFPLKADO_PALEOCMBGIA;
namespace System::IO { class Stream; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GFOLFPLKADO_LJFBHLJNKLN_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x88DB90)
#define GFOLFPLKADO_LJFBHLJNKLN_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GFOLFPLKADO_LJFBHLJNKLN_TypeDefinitionIndex = 44916;

struct alignas(8) GFOLFPLKADO_LJFBHLJNKLN
{
	::Foundation::AssetPath EILEAKJCHOA; // 0x10
	::Foundation::AssetRequestHandle AFAPBNKHGMG; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::IO::Stream*> HJMHMPNCNCK; // 0x40
	::System::Byte _padding0[0x10];
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x58
	::GFOLFPLKADO_PALEOCMBGIA* OOMGAGHBEOA; // 0x68
	::System::Int32 MKKFGKAKCJO; // 0x70
	::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter MGBKFBMAKOC; // 0x74

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFOLFPLKADO_LJFBHLJNKLN_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GFOLFPLKADO_LJFBHLJNKLN_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
