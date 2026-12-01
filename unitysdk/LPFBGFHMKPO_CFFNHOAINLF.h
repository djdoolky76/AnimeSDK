#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class LPFBGFHMKPO;
class MonoSceneMap3DConfig;
namespace MoleMole { class MapChangeLayerConfig; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define LPFBGFHMKPO_CFFNHOAINLF_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7DED10)
#define LPFBGFHMKPO_CFFNHOAINLF_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int LPFBGFHMKPO_CFFNHOAINLF_TypeDefinitionIndex = 53522;

struct alignas(8) LPFBGFHMKPO_CFFNHOAINLF
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::LPFBGFHMKPO* FNBOEMNMCMG; // 0x20
	::MoleMole::MapChangeLayerConfig* JKFIODLKMJE; // 0x28
	::MonoSceneMap3DConfig* JOINFAIDNDK; // 0x30
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::MoleMole::MapChangeLayerConfig* BPPNNFPBPMN; // 0x48
	::System::Threading::CancellationTokenSource* DGCMGNOPKDH; // 0x50
	::System::Threading::CancellationToken HPLJDHIECCI; // 0x58
	::UnityEngine::Vector3 OBLEABCBNBH; // 0x60
	::System::Int32 PONDLLIGEGA; // 0x6C
	::UnityEngine::Vector3 IINGBGNGLDF; // 0x70
	::System::Int32 MKKFGKAKCJO; // 0x7C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_CFFNHOAINLF_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_CFFNHOAINLF_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
