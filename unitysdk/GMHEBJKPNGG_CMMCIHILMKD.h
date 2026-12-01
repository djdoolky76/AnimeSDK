#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class GMHEBJKPNGG;
namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GMHEBJKPNGG_CMMCIHILMKD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7ACB50)
#define GMHEBJKPNGG_CMMCIHILMKD_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GMHEBJKPNGG_CMMCIHILMKD_TypeDefinitionIndex = 67256;

struct alignas(8) GMHEBJKPNGG_CMMCIHILMKD
{
	::GMHEBJKPNGG* FNBOEMNMCMG; // 0x10
	::System::String* ALHNFLPLIPB; // 0x18
	::System::Object* ANMFCAHJDJG; // 0x20
	::System::Byte _padding0[0x8];
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMHEBJKPNGG_CMMCIHILMKD_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GMHEBJKPNGG_CMMCIHILMKD_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
