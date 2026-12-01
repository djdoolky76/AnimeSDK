#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BEEKOIAABKM;
namespace MoleMole { class FishMoveParam; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BEEKOIAABKM_HAKMGBGAMNL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x80BBB0)
#define BEEKOIAABKM_HAKMGBGAMNL_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BEEKOIAABKM_HAKMGBGAMNL_TypeDefinitionIndex = 44184;

struct alignas(8) BEEKOIAABKM_HAKMGBGAMNL
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x20
	::MoleMole::FishMoveParam* DKAOBIEPKBB; // 0x30
	::BEEKOIAABKM* FNBOEMNMCMG; // 0x38
	::System::Single KGJMDLNELHG; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x44
	::UnityEngine::Vector3 DPMGKOELAAK; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_HAKMGBGAMNL_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_HAKMGBGAMNL_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
