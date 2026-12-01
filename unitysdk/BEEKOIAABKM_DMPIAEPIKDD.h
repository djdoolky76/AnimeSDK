#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BEEKOIAABKM;
namespace MoleMole { class FishMoveParam; }
namespace MoleMole { class FishPosConfig; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BEEKOIAABKM_DMPIAEPIKDD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x83BA50)
#define BEEKOIAABKM_DMPIAEPIKDD_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BEEKOIAABKM_DMPIAEPIKDD_TypeDefinitionIndex = 44146;

struct alignas(8) BEEKOIAABKM_DMPIAEPIKDD
{
	::BEEKOIAABKM* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::MoleMole::FishPosConfig* CKCOPLFLDOO; // 0x38
	::MoleMole::FishMoveParam* DKAOBIEPKBB; // 0x40
	::System::Single POBDMDDEFNG; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x4C
	::System::Int32 GMJFABEACFB; // 0x50
	::System::Single EGJJMPAAMPM; // 0x54
	::System::Single EBCGICEOJFD; // 0x58
	::UnityEngine::Vector3 BKPAOLNCIIB; // 0x5C
	::UnityEngine::Vector3 NDHBHIAOHMK; // 0x68
	::UnityEngine::Vector3 DPMGKOELAAK; // 0x74
	::System::Single DGPMGLAHIBE; // 0x80
	::System::Single GPKIFLHABNP; // 0x84
	::UnityEngine::Vector3 PHPBPAJCLBK; // 0x88

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_DMPIAEPIKDD_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_DMPIAEPIKDD_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
