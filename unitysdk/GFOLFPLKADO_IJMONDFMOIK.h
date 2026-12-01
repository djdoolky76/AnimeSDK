#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/ValueType.h"

class GFOLFPLKADO_DNGPAHIAOGF;
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GFOLFPLKADO_IJMONDFMOIK_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x77F100)
#define GFOLFPLKADO_IJMONDFMOIK_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GFOLFPLKADO_IJMONDFMOIK_TypeDefinitionIndex = 44915;

struct alignas(8) GFOLFPLKADO_IJMONDFMOIK
{
	::GFOLFPLKADO_DNGPAHIAOGF* OOMGAGHBEOA; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::System::String* EILEAKJCHOA; // 0x28
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::String*> HJMHMPNCNCK; // 0x30
	::System::Byte _padding0[0x10];
	::Foundation::AssetRequestHandle AFAPBNKHGMG; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x68
	::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter MGBKFBMAKOC; // 0x6C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFOLFPLKADO_IJMONDFMOIK_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GFOLFPLKADO_IJMONDFMOIK_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
