#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class MHMOHBECDMG;
class PNNPFGBGIDA;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MHMOHBECDMG_JGACEKAKFBN_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7F8DC0)
#define MHMOHBECDMG_JGACEKAKFBN_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MHMOHBECDMG_JGACEKAKFBN_TypeDefinitionIndex = 70997;

struct alignas(8) MHMOHBECDMG_JGACEKAKFBN
{
	::PNNPFGBGIDA* OOBIMLDPNIP; // 0x10
	::System::Object* MGBKFBMAKOC; // 0x18
	::System::Byte _padding0[0x8];
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x28
	::MHMOHBECDMG* FNBOEMNMCMG; // 0x38
	::Cysharp::Threading::Tasks::UniTask_Awaiter OPCBBJFAKMP; // 0x40
	::System::Object* ANMFCAHJDJG; // 0x50
	::System::Byte _padding1[0x10];
	::System::Int32 LLOOFEFAFLC; // 0x68
	::System::Int32 MKKFGKAKCJO; // 0x6C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_JGACEKAKFBN_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MHMOHBECDMG_JGACEKAKFBN_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
