#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BEEKOIAABKM;
namespace MoleMole { class FishMove3DCurve; }
namespace MoleMole { class FishPosConfig; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BEEKOIAABKM_DCJIGEMOCOP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x840030)
#define BEEKOIAABKM_DCJIGEMOCOP_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BEEKOIAABKM_DCJIGEMOCOP_TypeDefinitionIndex = 44148;

struct alignas(8) BEEKOIAABKM_DCJIGEMOCOP
{
	::BEEKOIAABKM* FNBOEMNMCMG; // 0x10
	::MoleMole::FishPosConfig* CKCOPLFLDOO; // 0x18
	::MoleMole::FishMove3DCurve* NGCDAAFNDED; // 0x20
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x38
	::UnityEngine::Vector3 PHPBPAJCLBK; // 0x48
	::System::Single KKMPLLPDOPO; // 0x54
	::System::Int32 GMJFABEACFB; // 0x58
	::System::Int32 MKKFGKAKCJO; // 0x5C
	::System::Single MCJJPPLMGJI; // 0x60
	::System::Int32 OBFNCOKHCMB; // 0x64
	::UnityEngine::Vector3 BKPAOLNCIIB; // 0x68
	::System::Single POBDMDDEFNG; // 0x74
	::UnityEngine::Vector3 NDHBHIAOHMK; // 0x78
	::System::Single CACMKEJBEBK; // 0x84
	::UnityEngine::Vector3 DPMGKOELAAK; // 0x88
	::System::Single EBCGICEOJFD; // 0x94

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_DCJIGEMOCOP_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_DCJIGEMOCOP_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
