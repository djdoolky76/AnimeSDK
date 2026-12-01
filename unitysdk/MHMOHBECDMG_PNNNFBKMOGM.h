#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class BKABLFOJAFB;
class MHMOHBECDMG;
class MHMOHBECDMG_LIIHNOBHLJM;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MHMOHBECDMG_PNNNFBKMOGM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x73C4C0)
#define MHMOHBECDMG_PNNNFBKMOGM_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MHMOHBECDMG_PNNNFBKMOGM_TypeDefinitionIndex = 71009;

struct alignas(8) MHMOHBECDMG_PNNNFBKMOGM
{
	::MHMOHBECDMG_LIIHNOBHLJM* OOMGAGHBEOA; // 0x10
	::BKABLFOJAFB* JBAMPPLGCBO; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x20
	::Cysharp::Threading::Tasks::UniTask IIEGNKELMHC; // 0x30
	::System::Object* OPCBBJFAKMP; // 0x40
	::System::Byte _padding0[0x8];
	::System::Object* MGBKFBMAKOC; // 0x50
	::System::Byte _padding1[0x10];
	::MHMOHBECDMG* FNBOEMNMCMG; // 0x68
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x70
	::System::Int32 LLOOFEFAFLC; // 0x80
	::System::Single BPINPIHFIGO; // 0x84
	::System::Int32 MKKFGKAKCJO; // 0x88
	::System::Single LPHIPEOFKFM; // 0x8C
	::System::Single BFJPNJABPEC; // 0x90

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_PNNNFBKMOGM_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MHMOHBECDMG_PNNNFBKMOGM_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
