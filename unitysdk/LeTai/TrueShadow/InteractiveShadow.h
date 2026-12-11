#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EventSystems/RaycastResult.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace LeTai::TrueShadow { class TrueShadow; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::EventSystems { class BaseEventData; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::UI { class Selectable; }

#define LETAI_TRUESHADOW_INTERACTIVESHADOW_FINDTRUESHADOW_OFFSET UNITYSDK_OFFSET(0x13CECBC0)
#define LETAI_TRUESHADOW_INTERACTIVESHADOW_ISOVERGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x13CECD90)
#define LETAI_TRUESHADOW_INTERACTIVESHADOW_ONDESELECT_OFFSET UNITYSDK_OFFSET(0x13CEC630)
#define LETAI_TRUESHADOW_INTERACTIVESHADOW_ONENABLE_OFFSET UNITYSDK_OFFSET(0x13CEC850)
#define LETAI_TRUESHADOW_INTERACTIVESHADOW_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x13CEC7E0)
#define LETAI_TRUESHADOW_INTERACTIVESHADOW_ONPOINTERENTER_OFFSET UNITYSDK_OFFSET(0x13CEC750)
#define LETAI_TRUESHADOW_INTERACTIVESHADOW_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0x13CED510)
#define LETAI_TRUESHADOW_INTERACTIVESHADOW_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x13CED320)
#define LETAI_TRUESHADOW_INTERACTIVESHADOW_ONSELECT_OFFSET UNITYSDK_OFFSET(0x13CEC810)
#define LETAI_TRUESHADOW_INTERACTIVESHADOW_ONSTATECHANGE_OFFSET UNITYSDK_OFFSET(0x13CEC6B0)
#define LETAI_TRUESHADOW_INTERACTIVESHADOW_UPDATE_OFFSET UNITYSDK_OFFSET(0x13CED580)
#define LETAI_TRUESHADOW_INTERACTIVESHADOW__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CEC7D0)
#define LETAI_TRUESHADOW_INTERACTIVESHADOW__CTOR_OFFSET UNITYSDK_OFFSET(0x13CED270)

namespace LeTai::TrueShadow
{
	inline static constexpr unsigned int InteractiveShadow_TypeDefinitionIndex = 60365;

	class InteractiveShadow : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::UnityEngine::Color* StaticGet_FADED_COLOR()
		{
			return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(InteractiveShadow_TypeDefinitionIndex)->GetStaticField(0x9EC8, 1);
		}
		::System::Single smoothTime; // 0x20
		::System::Boolean autoDeselect; // 0x24
		::System::Byte _padding0[0x3];
		::System::Single selectedSize; // 0x28
		::System::Single hoverSize; // 0x2C
		::System::Single clickedSize; // 0x30
		::System::Single selectedDistance; // 0x34
		::System::Single hoverDistance; // 0x38
		::System::Single clickedDistance; // 0x3C
		::UnityEngine::Color selectedColor; // 0x40
		::UnityEngine::Color hoverColor; // 0x50
		::UnityEngine::Color clickedColor; // 0x60
		::System::Single normalSize; // 0x70
		::System::Single normalDistance; // 0x74
		::UnityEngine::Color normalColor; // 0x78
		::System::Boolean normalStateAcquired; // 0x88
		::System::Boolean isSelected; // 0x89
		::System::Boolean isHovered; // 0x8A
		::System::Boolean isClicked; // 0x8B
		::System::Byte _padding1[0x4];
		::LeTai::TrueShadow::TrueShadow* shadow; // 0x90
		::UnityEngine::UI::Selectable* selectable; // 0x98
		::System::Single targetSize; // 0xA0
		::System::Single targetDistance; // 0xA4
		::UnityEngine::Color targetColor; // 0xA8
		::System::Collections::Generic::List_1<::UnityEngine::EventSystems::RaycastResult>* raycastResults; // 0xB8
		::System::Single currentSizeVelocity; // 0xC0
		::System::Single currentDistanceVelocity; // 0xC4
		::System::Single currentColorRVelocity; // 0xC8
		::System::Single currentColorGVelocity; // 0xCC
		::System::Single currentColorBVelocity; // 0xD0
		::System::Single currentColorAVelocity; // 0xD4

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_INTERACTIVESHADOW__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_INTERACTIVESHADOW__CTOR_OFFSET))(this);
		}

		::System::Void OnDeselect(::UnityEngine::EventSystems::BaseEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::BaseEventData*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_INTERACTIVESHADOW_ONDESELECT_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_INTERACTIVESHADOW_ONPOINTERENTER_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnStateChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_INTERACTIVESHADOW_ONSTATECHANGE_OFFSET))(this);
		}

		::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_INTERACTIVESHADOW_ONPOINTERDOWN_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnSelect(::UnityEngine::EventSystems::BaseEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::BaseEventData*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_INTERACTIVESHADOW_ONSELECT_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_INTERACTIVESHADOW_ONENABLE_OFFSET))(this);
		}

		::System::Boolean IsOverGameObject(::UnityEngine::Vector2 E9B0D312D0999C8E)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_INTERACTIVESHADOW_ISOVERGAMEOBJECT_OFFSET))(this, E9B0D312D0999C8E);
		}

		::LeTai::TrueShadow::TrueShadow* FindTrueShadow()
		{
			return ((::LeTai::TrueShadow::TrueShadow*(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_INTERACTIVESHADOW_FINDTRUESHADOW_OFFSET))(this);
		}

		::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_INTERACTIVESHADOW_ONPOINTERUP_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_INTERACTIVESHADOW_ONPOINTEREXIT_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_INTERACTIVESHADOW_UPDATE_OFFSET))(this);
		}
	};
}
