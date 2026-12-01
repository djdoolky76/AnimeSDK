#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class KMALPBNFJCK_JMAOAKMPBKF;
class KOMGLFCPDHK;
class MAJOBMAKCOC;
namespace System { template <typename T> class Action_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KMALPBNFJCK_NAHJBEBKNCB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7BC770)
#define KMALPBNFJCK_NAHJBEBKNCB_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int KMALPBNFJCK_NAHJBEBKNCB_TypeDefinitionIndex = 60443;

struct alignas(8) KMALPBNFJCK_NAHJBEBKNCB
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::KOMGLFCPDHK*> HJMHMPNCNCK; // 0x10
	::System::Byte _padding0[0x10];
	::MAJOBMAKCOC* DFAEJKIBHIJ; // 0x28
	::System::Action_1<::KOMGLFCPDHK*>* LFDGCHPNCJN; // 0x30
	::KMALPBNFJCK_JMAOAKMPBKF* OOMGAGHBEOA; // 0x38
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMALPBNFJCK_NAHJBEBKNCB_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KMALPBNFJCK_NAHJBEBKNCB_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
