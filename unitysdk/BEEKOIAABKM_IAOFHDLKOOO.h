#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/MoleMole/FishCameraConfig.h"
#include "unitysdk/System/ValueType.h"

class BEEKOIAABKM;
namespace MoleMole::Config { class ConfigHollowCameraShake; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BEEKOIAABKM_IAOFHDLKOOO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x80BBC0)
#define BEEKOIAABKM_IAOFHDLKOOO_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BEEKOIAABKM_IAOFHDLKOOO_TypeDefinitionIndex = 44152;

struct alignas(8) BEEKOIAABKM_IAOFHDLKOOO
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> HJMHMPNCNCK; // 0x10
	::System::Byte _padding0[0x10];
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::BEEKOIAABKM* FNBOEMNMCMG; // 0x38
	::MoleMole::FishCameraConfig KPKGKADJLOD; // 0x40
	::MoleMole::Config::ConfigHollowCameraShake* ELDPBPCJCOM; // 0x68
	::System::Single MFEFBFPMPHL; // 0x70
	::System::Single POMNFNEODNP; // 0x74
	::System::Int32 MKKFGKAKCJO; // 0x78

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_IAOFHDLKOOO_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_IAOFHDLKOOO_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
