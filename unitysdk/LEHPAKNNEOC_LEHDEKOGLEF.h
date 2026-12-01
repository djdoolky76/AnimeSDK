#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class LEHPAKNNEOC;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define LEHPAKNNEOC_LEHDEKOGLEF_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7FEB50)
#define LEHPAKNNEOC_LEHDEKOGLEF_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x4F8FD0)

inline static constexpr unsigned int LEHPAKNNEOC_LEHDEKOGLEF_TypeDefinitionIndex = 40955;

struct alignas(8) LEHPAKNNEOC_LEHDEKOGLEF
{
	::LEHPAKNNEOC* FNBOEMNMCMG; // 0x10
	::System::Object* ANMFCAHJDJG; // 0x18
	::System::Byte _padding0[0x8];
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x28
	::System::Boolean HNKPIJBBEMN; // 0x48
	::System::Boolean NFECHKABOOK; // 0x49
	::System::Byte _padding1[0x2];
	::System::Int32 MKKFGKAKCJO; // 0x4C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_LEHDEKOGLEF_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + LEHPAKNNEOC_LEHDEKOGLEF_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
