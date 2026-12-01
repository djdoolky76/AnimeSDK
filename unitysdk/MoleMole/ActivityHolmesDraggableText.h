#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define MOLEMOLE_ACTIVITYHOLMESDRAGGABLETEXT_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0x1330D5E0)
#define MOLEMOLE_ACTIVITYHOLMESDRAGGABLETEXT_ONDRAG_OFFSET UNITYSDK_OFFSET(0x1330DE40)
#define MOLEMOLE_ACTIVITYHOLMESDRAGGABLETEXT_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0x1330E170)
#define MOLEMOLE_ACTIVITYHOLMESDRAGGABLETEXT_SETUP_OFFSET UNITYSDK_OFFSET(0x1330D380)
#define MOLEMOLE_ACTIVITYHOLMESDRAGGABLETEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1330E450)

namespace MoleMole
{
	inline static constexpr unsigned int ActivityHolmesDraggableText_TypeDefinitionIndex = 52768;

	class ActivityHolmesDraggableText : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Int32 CGPBONOEHEK; // 0x18
		::System::Int32 GLLFFBJLCLH; // 0x1C
		::System::String* GPDBMELAEBP; // 0x20
		::System::Int32 ALAHDNEPOBF; // 0x28
		::System::Byte _padding0[0x4];
		::UnityEngine::RectTransform* PNKPIIOBOGF; // 0x30
		::UnityEngine::RectTransform* EFJJBOBBOJJ; // 0x38
		::System::Action* AJOGMNEGNON; // 0x40
		::UnityEngine::CanvasGroup* CDOMKGIHNKN; // 0x48
		::UnityEngine::GameObject* NOLGCNDLPPO; // 0x50
		::System::Boolean HEGBGGHKOLM; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYHOLMESDRAGGABLETEXT__CTOR_OFFSET))(this);
		}

		::System::Void Setup(::System::Int32 CEIOABMANFM, ::System::Int32 EDLHIBBHHIK, ::System::String* AGLBKMPAAEK, ::System::Int32 IOKIFIIHBBP, ::UnityEngine::RectTransform* MEJCCJMJBCB, ::UnityEngine::RectTransform* JKCDMNCNIOD, ::System::Action* NIIGHJDBGKP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYHOLMESDRAGGABLETEXT_SETUP_OFFSET))(this, CEIOABMANFM, EDLHIBBHHIK, AGLBKMPAAEK, IOKIFIIHBBP, MEJCCJMJBCB, JKCDMNCNIOD, NIIGHJDBGKP);
		}

		::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYHOLMESDRAGGABLETEXT_ONBEGINDRAG_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYHOLMESDRAGGABLETEXT_ONDRAG_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_ACTIVITYHOLMESDRAGGABLETEXT_ONENDDRAG_OFFSET))(this, ALOJNMGCDDN);
		}
	};
}
