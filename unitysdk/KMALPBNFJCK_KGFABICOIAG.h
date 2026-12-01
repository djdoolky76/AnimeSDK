#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class PhotoFrame;
namespace MoleMole { class PhotoFrameRender; }
namespace MoleMole { class UIBaseController; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class RenderTexture; }

#define KMALPBNFJCK_KGFABICOIAG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x810850)
#define KMALPBNFJCK_KGFABICOIAG_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int KMALPBNFJCK_KGFABICOIAG_TypeDefinitionIndex = 60444;

struct alignas(8) KMALPBNFJCK_KGFABICOIAG
{
	::PhotoFrame* CNBBIGFFIFM; // 0x10
	::System::Func_2<::UnityEngine::RenderTexture*, ::Cysharp::Threading::Tasks::UniTask>* CFAFCFCHKJI; // 0x18
	::System::Object* ANMFCAHJDJG; // 0x20
	::System::Byte _padding0[0x10];
	::UnityEngine::RenderTexture* JKDJKAFABHG; // 0x38
	::Cysharp::Threading::Tasks::UniTask_Awaiter MGBKFBMAKOC; // 0x40
	::MoleMole::PhotoFrameRender* HPBAMIFGKOG; // 0x50
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x58
	::MoleMole::UIBaseController* KALKEPJLGIN; // 0x68
	::System::Int32 MKKFGKAKCJO; // 0x70

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMALPBNFJCK_KGFABICOIAG_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KMALPBNFJCK_KGFABICOIAG_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
