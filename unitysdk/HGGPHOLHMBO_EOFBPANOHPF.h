#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class BFAELJJHGPK;
class HGGPHOLHMBO;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HGGPHOLHMBO_EOFBPANOHPF_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x4F8580)
#define HGGPHOLHMBO_EOFBPANOHPF_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x4F8590)

inline static constexpr unsigned int HGGPHOLHMBO_EOFBPANOHPF_TypeDefinitionIndex = 94168;

struct alignas(8) HGGPHOLHMBO_EOFBPANOHPF
{
	::HGGPHOLHMBO* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::BFAELJJHGPK* MGICDPNKDNK; // 0x28
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_EOFBPANOHPF_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_EOFBPANOHPF_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
