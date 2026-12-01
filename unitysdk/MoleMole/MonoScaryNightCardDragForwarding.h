#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

class MonoUITableScrollV2;
namespace System { class Action; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::UI::Extension { class UIButtonEx; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING_GET_PARENTSCROLLVIEW_OFFSET UNITYSDK_OFFSET(0x13D26F00)
#define MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING_GET_SCROLLONLY_OFFSET UNITYSDK_OFFSET(0x13D26EE0)
#define MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING_ISRAYCASTLOCATIONVALID_OFFSET UNITYSDK_OFFSET(0x13D28460)
#define MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0x13D26F20)
#define MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING_ONDRAG_OFFSET UNITYSDK_OFFSET(0x13D278B0)
#define MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0x13D27BB0)
#define MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING_ONINITIALIZEPOTENTIALDRAG_OFFSET UNITYSDK_OFFSET(0x13D27EB0)
#define MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0x13D28020)
#define MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x13D27F10)
#define MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x13D27FB0)
#define MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING_ONSCROLL_OFFSET UNITYSDK_OFFSET(0x13D28500)
#define MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING_SETENABLED_OFFSET UNITYSDK_OFFSET(0x13D283F0)
#define MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING_SET_PARENTSCROLLVIEW_OFFSET UNITYSDK_OFFSET(0x13D26F10)
#define MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING_SET_SCROLLONLY_OFFSET UNITYSDK_OFFSET(0x13D26EF0)
#define MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING_UPDATE_OFFSET UNITYSDK_OFFSET(0x13D282F0)
#define MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING__CTOR_OFFSET UNITYSDK_OFFSET(0x13D28720)

namespace MoleMole
{
	inline static constexpr unsigned int MonoScaryNightCardDragForwarding_TypeDefinitionIndex = 40202;

	class MonoScaryNightCardDragForwarding : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single HoldThreshold; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::GameObject* DragTarget; // 0x20
		::UnityEngine::GameObject* HoldAndDragTarget; // 0x28
		::System::Action* EventHoldTriggered; // 0x30
		::System::Action* EventPointerDown; // 0x38
		::System::Action* EventPointerUp; // 0x40
		::System::Action* EventPointerClick; // 0x48
		::UnityEngine::UI::Extension::UILocalizationText* TextWithLink; // 0x50
		::UnityEngine::UI::Extension::UIButtonEx* DelegateButton; // 0x58
		::MonoUITableScrollV2* ScrollView; // 0x60
		::System::Boolean _enabled; // 0x68
		::System::Boolean _DJKALEIMKIO_k__BackingField; // 0x69
		::System::Byte _padding1[0x6];
		::MonoUITableScrollV2* _OPKGNAAHBHE_k__BackingField; // 0x70
		::System::Single MAKKPACDDED; // 0x78
		::System::Boolean JLCEFMLJACG; // 0x7C
		::System::Boolean HMOHJPEPDAE; // 0x7D
		::System::Byte _padding2[0x2];
		::UnityEngine::GameObject* HOMMJBIFHPO; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING__CTOR_OFFSET))(this);
		}

		::System::Boolean get_ScrollOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING_GET_SCROLLONLY_OFFSET))(this);
		}

		::System::Void set_ScrollOnly(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING_SET_SCROLLONLY_OFFSET))(this, HNKPIJBBEMN);
		}

		::MonoUITableScrollV2* get_ParentScrollView()
		{
			return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING_GET_PARENTSCROLLVIEW_OFFSET))(this);
		}

		::System::Void set_ParentScrollView(::MonoUITableScrollV2* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING_SET_PARENTSCROLLVIEW_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING_ONBEGINDRAG_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING_ONDRAG_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING_ONENDDRAG_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnInitializePotentialDrag(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING_ONINITIALIZEPOTENTIALDRAG_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING_ONPOINTERDOWN_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING_ONPOINTERUP_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING_ONPOINTERCLICK_OFFSET))(this, ALOJNMGCDDN);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING_UPDATE_OFFSET))(this);
		}

		::System::Void SetEnabled(::System::Boolean AJFEGCIIIFK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING_SETENABLED_OFFSET))(this, AJFEGCIIIFK);
		}

		::System::Boolean IsRaycastLocationValid(::UnityEngine::Vector2 FCJLLLOAHFO, ::UnityEngine::Camera* FKDJDIAPEGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING_ISRAYCASTLOCATIONVALID_OFFSET))(this, FCJLLLOAHFO, FKDJDIAPEGC);
		}

		::System::Void OnScroll(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCARYNIGHTCARDDRAGFORWARDING_ONSCROLL_OFFSET))(this, ALOJNMGCDDN);
		}
	};
}
