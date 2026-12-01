#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class BEEKOIAABKM;
namespace MoleMole::Config { class ConfigHollowCameraShake; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BEEKOIAABKM_PMEPFOEHLFK_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x6BEDC0)
#define BEEKOIAABKM_PMEPFOEHLFK_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BEEKOIAABKM_PMEPFOEHLFK_TypeDefinitionIndex = 44181;

struct alignas(8) BEEKOIAABKM_PMEPFOEHLFK
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> HJMHMPNCNCK; // 0x10
	::System::Byte _padding0[0x10];
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::BEEKOIAABKM* FNBOEMNMCMG; // 0x38
	::MoleMole::Config::ConfigHollowCameraShake* ELDPBPCJCOM; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x48
	::System::Int32 ILJOBBFCEHM; // 0x4C
	::System::Single MFEFBFPMPHL; // 0x50
	::System::Single DGCNOPBDINA; // 0x54

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_PMEPFOEHLFK_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_PMEPFOEHLFK_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
