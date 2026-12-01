#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class HBDIOPHOFHK;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HBDIOPHOFHK_DCNPONNJNMD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x6D1630)
#define HBDIOPHOFHK_DCNPONNJNMD_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x6D1710)

inline static constexpr unsigned int HBDIOPHOFHK_DCNPONNJNMD_TypeDefinitionIndex = 54451;

struct alignas(8) HBDIOPHOFHK_DCNPONNJNMD
{
	::HBDIOPHOFHK* FNBOEMNMCMG; // 0x10
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x18
	::System::Int32 MKKFGKAKCJO; // 0x38
	::System::Boolean HNKPIJBBEMN; // 0x3C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_DCNPONNJNMD_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HBDIOPHOFHK_DCNPONNJNMD_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
