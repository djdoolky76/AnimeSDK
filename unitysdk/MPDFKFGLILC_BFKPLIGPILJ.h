#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class MPDFKFGLILC;
class MPDFKFGLILC_GFBIHFLPHLK;
class MPDFKFGLILC_HKAMGOLHDLC;
class MPDFKFGLILC_PAFAAPMGEIP;
namespace System { class Action; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MPDFKFGLILC_BFKPLIGPILJ_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x810C90)
#define MPDFKFGLILC_BFKPLIGPILJ_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MPDFKFGLILC_BFKPLIGPILJ_TypeDefinitionIndex = 59274;

struct alignas(8) MPDFKFGLILC_BFKPLIGPILJ
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::MPDFKFGLILC* FNBOEMNMCMG; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x28
	::MPDFKFGLILC_PAFAAPMGEIP* BKIAKNOJENH; // 0x38
	::MPDFKFGLILC_GFBIHFLPHLK* OEDPKJAFKAH; // 0x40
	::System::Action* IBMFCDDPEBO; // 0x48
	::MPDFKFGLILC_HKAMGOLHDLC* OOMGAGHBEOA; // 0x50
	::System::Int32 JBIBJFADDKI; // 0x58
	::System::Boolean OIDJOILINAJ; // 0x5C
	::System::Byte _padding0[0x3];
	::System::Int32 MKKFGKAKCJO; // 0x60

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_BFKPLIGPILJ_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MPDFKFGLILC_BFKPLIGPILJ_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
