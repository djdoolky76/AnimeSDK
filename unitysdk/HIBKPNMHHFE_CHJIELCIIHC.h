#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HIBKPNMHHFE_CHJIELCIIHC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x851930)
#define HIBKPNMHHFE_CHJIELCIIHC_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int HIBKPNMHHFE_CHJIELCIIHC_TypeDefinitionIndex = 42868;

struct alignas(8) HIBKPNMHHFE_CHJIELCIIHC
{
	::System::Object* ANMFCAHJDJG; // 0x10
	::System::Byte _padding0[0x8];
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x20
	::System::Action* FBOBPCBMJCP; // 0x30
	::System::Int32 LDMINOCJDON; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x3C
	::System::Boolean BLOCHKGJINB; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIBKPNMHHFE_CHJIELCIIHC_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HIBKPNMHHFE_CHJIELCIIHC_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
