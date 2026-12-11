#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_UI_SCROLLERSEQUENCEPLAYANIM_COLLECTANDSORT_OFFSET UNITYSDK_OFFSET(0x8D19D20)
#define MIHOYO_HYG_UI_SCROLLERSEQUENCEPLAYANIM_COLLECTANIMATIONSANDCANVASGROUPS_OFFSET UNITYSDK_OFFSET(0x8D192A0)
#define MIHOYO_HYG_UI_SCROLLERSEQUENCEPLAYANIM_DELAYEDRUN_OFFSET UNITYSDK_OFFSET(0x8D19A10)
#define MIHOYO_HYG_UI_SCROLLERSEQUENCEPLAYANIM_PLAYANIMATIONSWITHDELAY_OFFSET UNITYSDK_OFFSET(0x8D1A460)
#define MIHOYO_HYG_UI_SCROLLERSEQUENCEPLAYANIM_RUN_OFFSET UNITYSDK_OFFSET(0x8D19940)
#define MIHOYO_HYG_UI_SCROLLERSEQUENCEPLAYANIM_START_OFFSET UNITYSDK_OFFSET(0x8D1A220)
#define MIHOYO_HYG_UI_SCROLLERSEQUENCEPLAYANIM_UPDATE_OFFSET UNITYSDK_OFFSET(0x8D19AF0)
#define MIHOYO_HYG_UI_SCROLLERSEQUENCEPLAYANIM__CTOR_OFFSET UNITYSDK_OFFSET(0x8D1A2E0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ScrollerSequencePlayAnim_TypeDefinitionIndex = 21009;

	class ScrollerSequencePlayAnim : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean _run; // 0x20
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::System::ValueTuple_2<::UnityEngine::Animation*, ::UnityEngine::RectTransform*>>* _animations; // 0x28
		::System::Collections::Generic::List_1<::UnityEngine::CanvasGroup*>* _canvasGroups; // 0x30
		::System::Int32 _currentAnimationIndex; // 0x38
		::System::Single _timer; // 0x3C
		::UnityEngine::RectTransform* content; // 0x40
		::System::String* animName; // 0x48
		::System::Single animDelay; // 0x50
		::System::Single playDelay; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLERSEQUENCEPLAYANIM__CTOR_OFFSET))(this);
		}

		::System::Void CollectAnimationsAndCanvasGroups(::UnityEngine::Transform* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLERSEQUENCEPLAYANIM_COLLECTANIMATIONSANDCANVASGROUPS_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void Run(::System::Boolean F17625ED4F58DEB6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLERSEQUENCEPLAYANIM_RUN_OFFSET))(this, F17625ED4F58DEB6);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLERSEQUENCEPLAYANIM_UPDATE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLERSEQUENCEPLAYANIM_START_OFFSET))(this);
		}

		::System::Collections::IEnumerator* DelayedRun()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLERSEQUENCEPLAYANIM_DELAYEDRUN_OFFSET))(this);
		}

		::System::Void CollectAndSort()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLERSEQUENCEPLAYANIM_COLLECTANDSORT_OFFSET))(this);
		}

		::System::Collections::IEnumerator* PlayAnimationsWithDelay()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SCROLLERSEQUENCEPLAYANIM_PLAYANIMATIONSWITHDELAY_OFFSET))(this);
		}
	};
}
