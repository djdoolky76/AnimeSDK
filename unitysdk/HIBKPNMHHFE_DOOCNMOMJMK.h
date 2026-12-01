#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class HIBKPNMHHFE;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HIBKPNMHHFE_DOOCNMOMJMK_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7EB850)
#define HIBKPNMHHFE_DOOCNMOMJMK_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int HIBKPNMHHFE_DOOCNMOMJMK_TypeDefinitionIndex = 42870;

struct alignas(8) HIBKPNMHHFE_DOOCNMOMJMK
{
	::HIBKPNMHHFE* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::System::Int32 MKKFGKAKCJO; // 0x28

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIBKPNMHHFE_DOOCNMOMJMK_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HIBKPNMHHFE_DOOCNMOMJMK_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
