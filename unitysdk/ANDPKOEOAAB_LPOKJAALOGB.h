#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class ANDPKOEOAAB;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define ANDPKOEOAAB_LPOKJAALOGB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8947B0)
#define ANDPKOEOAAB_LPOKJAALOGB_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int ANDPKOEOAAB_LPOKJAALOGB_TypeDefinitionIndex = 48506;

struct alignas(8) ANDPKOEOAAB_LPOKJAALOGB
{
	::ANDPKOEOAAB* FNBOEMNMCMG; // 0x10
	::System::Object* ANMFCAHJDJG; // 0x18
	::System::Byte _padding0[0x8];
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANDPKOEOAAB_LPOKJAALOGB_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + ANDPKOEOAAB_LPOKJAALOGB_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
