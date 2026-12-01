#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class ENIDGAPGBJO;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define ENIDGAPGBJO_PPDNOLDFGJG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x757B00)
#define ENIDGAPGBJO_PPDNOLDFGJG_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int ENIDGAPGBJO_PPDNOLDFGJG_TypeDefinitionIndex = 52301;

struct alignas(8) ENIDGAPGBJO_PPDNOLDFGJG
{
	::System::Object* ANMFCAHJDJG; // 0x10
	::System::Byte _padding0[0x8];
	::System::Threading::CancellationTokenSource* FNHFKIHIFLP; // 0x20
	::ENIDGAPGBJO* FNBOEMNMCMG; // 0x28
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIDGAPGBJO_PPDNOLDFGJG_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + ENIDGAPGBJO_PPDNOLDFGJG_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
