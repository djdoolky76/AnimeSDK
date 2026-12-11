#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace SmoothShakePro { class ShakeBase; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define SMOOTHSHAKEPRO_SMOOTHSHAKEPOINTER_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xD8C9B00)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEPOINTER_ONPOINTERENTER_OFFSET UNITYSDK_OFFSET(0xD8C9A60)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEPOINTER_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0xD8C9950)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEPOINTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD8C9BA0)

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShakePointer_TypeDefinitionIndex = 60303;

	class SmoothShakePointer : public ::UnityEngine::MonoBehaviour
	{
	public:
		::SmoothShakePro::ShakeBase* onPointerEnter; // 0x20
		::SmoothShakePro::ShakeBase* onPointerExit; // 0x28
		::SmoothShakePro::ShakeBase* onPointerClick; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEPOINTER__CTOR_OFFSET))(this);
		}

		::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEPOINTER_ONPOINTEREXIT_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEPOINTER_ONPOINTERENTER_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEPOINTER_ONPOINTERCLICK_OFFSET))(this, F292D0538C50B485);
		}
	};
}
