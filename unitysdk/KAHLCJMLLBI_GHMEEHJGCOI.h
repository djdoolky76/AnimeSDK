#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class KAHLCJMLLBI;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KAHLCJMLLBI_GHMEEHJGCOI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x88C750)
#define KAHLCJMLLBI_GHMEEHJGCOI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x562820)

inline static constexpr unsigned int KAHLCJMLLBI_GHMEEHJGCOI_TypeDefinitionIndex = 40269;

struct alignas(8) KAHLCJMLLBI_GHMEEHJGCOI
{
	::System::Object* ANMFCAHJDJG; // 0x10
	::System::Byte _padding0[0x8];
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x20
	::KAHLCJMLLBI* FNBOEMNMCMG; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAHLCJMLLBI_GHMEEHJGCOI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KAHLCJMLLBI_GHMEEHJGCOI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
