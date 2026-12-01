#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace MoleMole::Cameras { class CameraTrackBlending; }

#define MOLEMOLE_MAINCITYSIDEBARCAMERACURVECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x13D18D90)

namespace MoleMole
{
	inline static constexpr unsigned int MainCitySidebarCameraCurveConfig_TypeDefinitionIndex = 54932;

	class MainCitySidebarCameraCurveConfig : public ::UnityEngine::MonoBehaviour
	{
	public:
		::MoleMole::Cameras::CameraTrackBlending* BlendIn; // 0x18
		::MoleMole::Cameras::CameraTrackBlending* BlendOut; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MAINCITYSIDEBARCAMERACURVECONFIG__CTOR_OFFSET))(this);
		}
	};
}
