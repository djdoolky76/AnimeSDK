#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class HGGPHOLHMBO_BDFIHNNBPCK;
class PNBHNIBHLLM;
namespace MoleMole::Battle { class Entity; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HGGPHOLHMBO_KEMLEBBCGDG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x6D3440)
#define HGGPHOLHMBO_KEMLEBBCGDG_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int HGGPHOLHMBO_KEMLEBBCGDG_TypeDefinitionIndex = 94180;

struct alignas(8) HGGPHOLHMBO_KEMLEBBCGDG
{
	::HGGPHOLHMBO_BDFIHNNBPCK* OOMGAGHBEOA; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::MoleMole::Battle::Entity*> HJMHMPNCNCK; // 0x18
	::System::Byte _padding0[0x10];
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x30
	::PNBHNIBHLLM* GHHLMCOHEMI; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x48
	::System::Single KGMJECIEFMD; // 0x4C
	::UnityEngine::Vector3 FAMHCMKDHNF; // 0x50
	::System::UInt32 OMIFCNFPOFK; // 0x5C
	::System::UInt32 PDDLLOAAJLK; // 0x60

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_KEMLEBBCGDG_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_KEMLEBBCGDG_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
