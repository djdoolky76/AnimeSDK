#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class GILKHMIKFME_GKOOMCEDBFL;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GILKHMIKFME_GKOOMCEDBFL_PMGKOMGFLOB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x74E9C0)
#define GILKHMIKFME_GKOOMCEDBFL_PMGKOMGFLOB_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GILKHMIKFME_GKOOMCEDBFL_PMGKOMGFLOB_TypeDefinitionIndex = 48033;

struct alignas(8) GILKHMIKFME_GKOOMCEDBFL_PMGKOMGFLOB
{
	::GILKHMIKFME_GKOOMCEDBFL* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::System::Int32 MKKFGKAKCJO; // 0x28

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GILKHMIKFME_GKOOMCEDBFL_PMGKOMGFLOB_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GILKHMIKFME_GKOOMCEDBFL_PMGKOMGFLOB_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
