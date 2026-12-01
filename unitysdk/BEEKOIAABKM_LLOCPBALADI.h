#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/MHMOHBECDMG_GHKAAEDAACB.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BEEKOIAABKM;
class BEEKOIAABKM_IMCCGECNGLN;
class BEEKOIAABKM_MKGMEKFLELA;
namespace MoleMole { class FishCameraConfigGroupV2; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BEEKOIAABKM_LLOCPBALADI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x80BBE0)
#define BEEKOIAABKM_LLOCPBALADI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BEEKOIAABKM_LLOCPBALADI_TypeDefinitionIndex = 44156;

struct alignas(8) BEEKOIAABKM_LLOCPBALADI
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::MoleMole::FishCameraConfigGroupV2* EPKPGEFCKCJ; // 0x20
	::BEEKOIAABKM_IMCCGECNGLN* OOMGAGHBEOA; // 0x28
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x30
	::BEEKOIAABKM_MKGMEKFLELA* BKIAKNOJENH; // 0x40
	::BEEKOIAABKM* FNBOEMNMCMG; // 0x48
	::UnityEngine::Vector3 LLJNAFMNGKO; // 0x50
	::MHMOHBECDMG_GHKAAEDAACB DKMLECFNJDA; // 0x5C
	::UnityEngine::Vector3 OFPKANOIGHM; // 0x60
	::System::Int32 MKKFGKAKCJO; // 0x6C
	::System::Boolean PLLKPHJAIAN; // 0x70
	::System::Boolean JDFKDBBKJBI; // 0x71
	::System::Byte _padding0[0x2];
	::System::Single MLOMEBNJCPM; // 0x74

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_LLOCPBALADI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_LLOCPBALADI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
