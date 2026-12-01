#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/MoleMole/FishCameraConfig.h"
#include "unitysdk/System/ValueType.h"

class MHMOHBECDMG;
namespace MoleMole::Config { class ConfigHollowCameraShake; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MHMOHBECDMG_NOCPELIAAEP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7C6F10)
#define MHMOHBECDMG_NOCPELIAAEP_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MHMOHBECDMG_NOCPELIAAEP_TypeDefinitionIndex = 70987;

struct alignas(8) MHMOHBECDMG_NOCPELIAAEP
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> HJMHMPNCNCK; // 0x10
	::System::Byte _padding0[0x10];
	::MoleMole::FishCameraConfig KPKGKADJLOD; // 0x28
	::MHMOHBECDMG* FNBOEMNMCMG; // 0x50
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x58
	::MoleMole::Config::ConfigHollowCameraShake* ELDPBPCJCOM; // 0x68
	::System::Single POMNFNEODNP; // 0x70
	::System::Single MFEFBFPMPHL; // 0x74
	::System::Int32 MKKFGKAKCJO; // 0x78

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_NOCPELIAAEP_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MHMOHBECDMG_NOCPELIAAEP_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
