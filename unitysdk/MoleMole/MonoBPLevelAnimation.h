#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_MONOBPLEVELANIMATION_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x13459DA0)
#define MOLEMOLE_MONOBPLEVELANIMATION_PLAYANIMATIONPROGRESS_OFFSET UNITYSDK_OFFSET(0x13459EF0)
#define MOLEMOLE_MONOBPLEVELANIMATION__CTOR_OFFSET UNITYSDK_OFFSET(0x1345A280)

namespace MoleMole
{
	inline static constexpr unsigned int MonoBPLevelAnimation_TypeDefinitionIndex = 52505;

	class MonoBPLevelAnimation : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::AnimationCurve* firstMoveCurve; // 0x18
		::UnityEngine::AnimationCurve* secondMoveCurve; // 0x20
		::UnityEngine::AnimationCurve* easeInOut; // 0x28
		::Foundation::Coroutine::CoroutineHandle HGFNENAGDNM; // 0x30
		::System::Single KPOPOIIFKDF; // 0x34
		::System::Single COHAAOFNOJE; // 0x38
		::System::Single EPCBPPMKHOM; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBPLEVELANIMATION__CTOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBPLEVELANIMATION_ONDESTROY_OFFSET))(this);
		}

		::System::Void PlayAnimationProgress(::System::UInt32 OJOEFPIEFLM, ::System::UInt32 EJIMBGKAAJJ, ::System::Action_1<::System::Single>* KIKMLHIBKJC, ::System::Action_1<::System::Single>* HEHBJGEDHPC, ::UnityEngine::AnimationCurve* GDHFBNODLLM)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::Single>*, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBPLEVELANIMATION_PLAYANIMATIONPROGRESS_OFFSET))(this, OJOEFPIEFLM, EJIMBGKAAJJ, KIKMLHIBKJC, HEHBJGEDHPC, GDHFBNODLLM);
		}
	};
}
