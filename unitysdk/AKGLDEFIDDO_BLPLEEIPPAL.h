#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class AKGLDEFIDDO;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AKGLDEFIDDO_BLPLEEIPPAL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7A63F0)
#define AKGLDEFIDDO_BLPLEEIPPAL_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x6D1710)

inline static constexpr unsigned int AKGLDEFIDDO_BLPLEEIPPAL_TypeDefinitionIndex = 48153;

struct alignas(8) AKGLDEFIDDO_BLPLEEIPPAL
{
	::AKGLDEFIDDO* FNBOEMNMCMG; // 0x10
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x18
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGLDEFIDDO_BLPLEEIPPAL_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AKGLDEFIDDO_BLPLEEIPPAL_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
