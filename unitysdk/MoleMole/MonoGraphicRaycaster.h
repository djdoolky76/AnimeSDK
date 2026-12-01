#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/GraphicRaycaster.h"

namespace UnityEngine { class Camera; }

#define MOLEMOLE_MONOGRAPHICRAYCASTER_GET_EVENTCAMERA_OFFSET UNITYSDK_OFFSET(0x1188A540)
#define MOLEMOLE_MONOGRAPHICRAYCASTER_IOCPPLLGEAE_OFFSET UNITYSDK_OFFSET(0x1188A710)
#define MOLEMOLE_MONOGRAPHICRAYCASTER__CTOR_OFFSET UNITYSDK_OFFSET(0x1188A6B0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGraphicRaycaster_TypeDefinitionIndex = 64111;

	class MonoGraphicRaycaster : public ::UnityEngine::UI::GraphicRaycaster
	{
	public:
		::UnityEngine::Camera* PKHPNGHCNCM; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRAPHICRAYCASTER__CTOR_OFFSET))(this);
		}

		::UnityEngine::Camera* get_eventCamera()
		{
			return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRAPHICRAYCASTER_GET_EVENTCAMERA_OFFSET))(this);
		}

		::UnityEngine::Camera* IOCPPLLGEAE()
		{
			return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGRAPHICRAYCASTER_IOCPPLLGEAE_OFFSET))(this);
		}
	};
}
