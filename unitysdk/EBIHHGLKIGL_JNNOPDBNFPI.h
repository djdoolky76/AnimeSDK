#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class BFAELJJHGPK;
class EBIHHGLKIGL;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define EBIHHGLKIGL_JNNOPDBNFPI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7DD410)
#define EBIHHGLKIGL_JNNOPDBNFPI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x5627F0)

inline static constexpr unsigned int EBIHHGLKIGL_JNNOPDBNFPI_TypeDefinitionIndex = 89595;

struct alignas(8) EBIHHGLKIGL_JNNOPDBNFPI
{
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::EBIHHGLKIGL* FNBOEMNMCMG; // 0x30
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::BFAELJJHGPK* IGNNBCBBNMK; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_JNNOPDBNFPI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_JNNOPDBNFPI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
