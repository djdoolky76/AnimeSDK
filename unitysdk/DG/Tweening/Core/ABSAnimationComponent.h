#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/UpdateType.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace DG::Tweening { class Tween; }
namespace UnityEngine::Events { class UnityEvent; }

#define DG_TWEENING_CORE_ABSANIMATIONCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD989E20)

namespace DG::Tweening::Core
{
	inline static constexpr unsigned int ABSAnimationComponent_TypeDefinitionIndex = 61501;

	class ABSAnimationComponent : public ::UnityEngine::MonoBehaviour
	{
	public:
		::DG::Tweening::UpdateType updateType; // 0x20
		::System::Boolean isSpeedBased; // 0x24
		::System::Boolean hasOnStart; // 0x25
		::System::Boolean hasOnPlay; // 0x26
		::System::Boolean hasOnUpdate; // 0x27
		::System::Boolean hasOnStepComplete; // 0x28
		::System::Boolean hasOnComplete; // 0x29
		::System::Boolean hasOnTweenCreated; // 0x2A
		::System::Boolean hasOnRewind; // 0x2B
		::System::Byte _padding0[0x4];
		::UnityEngine::Events::UnityEvent* onStart; // 0x30
		::UnityEngine::Events::UnityEvent* onPlay; // 0x38
		::UnityEngine::Events::UnityEvent* onUpdate; // 0x40
		::UnityEngine::Events::UnityEvent* onStepComplete; // 0x48
		::UnityEngine::Events::UnityEvent* onComplete; // 0x50
		::UnityEngine::Events::UnityEvent* onTweenCreated; // 0x58
		::UnityEngine::Events::UnityEvent* onRewind; // 0x60
		::DG::Tweening::Tween* tween; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_ABSANIMATIONCOMPONENT__CTOR_OFFSET))(this);
		}
	};
}
