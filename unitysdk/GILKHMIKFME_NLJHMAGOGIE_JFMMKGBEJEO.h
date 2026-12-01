#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class GILKHMIKFME_NLJHMAGOGIE;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GILKHMIKFME_NLJHMAGOGIE_JFMMKGBEJEO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x856100)
#define GILKHMIKFME_NLJHMAGOGIE_JFMMKGBEJEO_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GILKHMIKFME_NLJHMAGOGIE_JFMMKGBEJEO_TypeDefinitionIndex = 48028;

struct alignas(8) GILKHMIKFME_NLJHMAGOGIE_JFMMKGBEJEO
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::GILKHMIKFME_NLJHMAGOGIE* FNBOEMNMCMG; // 0x20
	::System::Int32 MKKFGKAKCJO; // 0x28

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GILKHMIKFME_NLJHMAGOGIE_JFMMKGBEJEO_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GILKHMIKFME_NLJHMAGOGIE_JFMMKGBEJEO_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
