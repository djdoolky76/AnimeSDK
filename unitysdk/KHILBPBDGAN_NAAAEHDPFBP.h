#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/MoleMole/Config/TimePeriodType.h"
#include "unitysdk/System/ValueType.h"

class KHILBPBDGAN;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class StageEntry; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KHILBPBDGAN_NAAAEHDPFBP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x83C7E0)
#define KHILBPBDGAN_NAAAEHDPFBP_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int KHILBPBDGAN_NAAAEHDPFBP_TypeDefinitionIndex = 67904;

struct alignas(8) KHILBPBDGAN_NAAAEHDPFBP
{
	::MoleMole::Config::StageEntry* LDEADONJCPC; // 0x10
	::KHILBPBDGAN* FNBOEMNMCMG; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x20
	::System::Object* ANMFCAHJDJG; // 0x28
	::System::Byte _padding0[0x20];
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x50
	::MoleMole::Config::TimePeriodType OMJGDICKMHA; // 0x58
	::System::Int32 MKKFGKAKCJO; // 0x5C
	::System::UInt32 HJCGMCBJIIM; // 0x60

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHILBPBDGAN_NAAAEHDPFBP_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KHILBPBDGAN_NAAAEHDPFBP_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
