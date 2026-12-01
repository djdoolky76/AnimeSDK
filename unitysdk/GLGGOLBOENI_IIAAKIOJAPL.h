#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/GLGGOLBOENI_JFNMBPBCLJA.h"
#include "unitysdk/System/ValueType.h"

class GLGGOLBOENI;
class GLGGOLBOENI_GFCKKJFCNPP;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GLGGOLBOENI_IIAAKIOJAPL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7ACAB0)
#define GLGGOLBOENI_IIAAKIOJAPL_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GLGGOLBOENI_IIAAKIOJAPL_TypeDefinitionIndex = 80988;

struct alignas(8) GLGGOLBOENI_IIAAKIOJAPL
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::GLGGOLBOENI_GFCKKJFCNPP* OOMGAGHBEOA; // 0x20
	::GLGGOLBOENI* FNBOEMNMCMG; // 0x28
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x30
	::GLGGOLBOENI_JFNMBPBCLJA GBPLPHOJBFM; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x60

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI_IIAAKIOJAPL_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GLGGOLBOENI_IIAAKIOJAPL_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
