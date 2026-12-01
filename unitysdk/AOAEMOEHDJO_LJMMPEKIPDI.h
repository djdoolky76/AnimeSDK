#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class AOAEMOEHDJO;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AOAEMOEHDJO_LJMMPEKIPDI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8328E0)
#define AOAEMOEHDJO_LJMMPEKIPDI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x5627F0)

inline static constexpr unsigned int AOAEMOEHDJO_LJMMPEKIPDI_TypeDefinitionIndex = 57258;

struct alignas(8) AOAEMOEHDJO_LJMMPEKIPDI
{
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::AOAEMOEHDJO* FNBOEMNMCMG; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x38
	::System::Single JIFKLPMPILA; // 0x3C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAEMOEHDJO_LJMMPEKIPDI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AOAEMOEHDJO_LJMMPEKIPDI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
