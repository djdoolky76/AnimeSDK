#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class BEEKOIAABKM;
class OKDJIJNGELB;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BEEKOIAABKM_MNNDDLIPOHK_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7732C0)
#define BEEKOIAABKM_MNNDDLIPOHK_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BEEKOIAABKM_MNNDDLIPOHK_TypeDefinitionIndex = 44182;

struct alignas(8) BEEKOIAABKM_MNNDDLIPOHK
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::System::Object* ANMFCAHJDJG; // 0x20
	::System::Byte _padding0[0x8];
	::BEEKOIAABKM* FNBOEMNMCMG; // 0x30
	::System::Object* MGBKFBMAKOC; // 0x38
	::System::Byte _padding1[0x10];
	::OKDJIJNGELB* LFHFBCKAICE; // 0x50
	::Cysharp::Threading::Tasks::UniTask_Awaiter OPCBBJFAKMP; // 0x58
	::System::Int32 MKKFGKAKCJO; // 0x68
	::System::Int32 LLOOFEFAFLC; // 0x6C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_MNNDDLIPOHK_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_MNNDDLIPOHK_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
