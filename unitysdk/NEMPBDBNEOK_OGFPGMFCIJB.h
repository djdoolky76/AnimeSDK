#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class MonoUITableScrollV2;
class NEMPBDBNEOK;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NEMPBDBNEOK_OGFPGMFCIJB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x76D550)
#define NEMPBDBNEOK_OGFPGMFCIJB_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int NEMPBDBNEOK_OGFPGMFCIJB_TypeDefinitionIndex = 58731;

struct alignas(8) NEMPBDBNEOK_OGFPGMFCIJB
{
	::NEMPBDBNEOK* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::MonoUITableScrollV2* AMPBBLGAMAL; // 0x28
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* EEKENCGHGBK; // 0x38
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEMPBDBNEOK_OGFPGMFCIJB_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NEMPBDBNEOK_OGFPGMFCIJB_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
