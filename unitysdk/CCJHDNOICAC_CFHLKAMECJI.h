#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class CCJHDNOICAC;
class CCJHDNOICAC_EBKDKCIALIA;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define CCJHDNOICAC_CFHLKAMECJI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x840DB0)
#define CCJHDNOICAC_CFHLKAMECJI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int CCJHDNOICAC_CFHLKAMECJI_TypeDefinitionIndex = 65996;

struct alignas(8) CCJHDNOICAC_CFHLKAMECJI
{
	::CCJHDNOICAC_EBKDKCIALIA* OOMGAGHBEOA; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x28
	::CCJHDNOICAC* FNBOEMNMCMG; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJHDNOICAC_CFHLKAMECJI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + CCJHDNOICAC_CFHLKAMECJI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
