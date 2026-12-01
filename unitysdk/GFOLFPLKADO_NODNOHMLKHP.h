#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/ValueType.h"

class GFOLFPLKADO_HFCKMJNDADO;
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GFOLFPLKADO_NODNOHMLKHP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x88DBA0)
#define GFOLFPLKADO_NODNOHMLKHP_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GFOLFPLKADO_NODNOHMLKHP_TypeDefinitionIndex = 44918;

struct alignas(8) GFOLFPLKADO_NODNOHMLKHP
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::Foundation::AssetRequestHandle AFAPBNKHGMG; // 0x20
	::GFOLFPLKADO_HFCKMJNDADO* OOMGAGHBEOA; // 0x40
	::Foundation::AssetPath EILEAKJCHOA; // 0x48
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::String*> HJMHMPNCNCK; // 0x58
	::System::Byte _padding0[0x10];
	::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter MGBKFBMAKOC; // 0x70
	::System::Int32 MKKFGKAKCJO; // 0x74

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFOLFPLKADO_NODNOHMLKHP_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GFOLFPLKADO_NODNOHMLKHP_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
