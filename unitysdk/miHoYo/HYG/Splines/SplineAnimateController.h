#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine::Splines { class SplineAnimate; }

#define MIHOYO_HYG_SPLINES_SPLINEANIMATECONTROLLER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x9C4B370)
#define MIHOYO_HYG_SPLINES_SPLINEANIMATECONTROLLER_START_OFFSET UNITYSDK_OFFSET(0x9C4B4E0)
#define MIHOYO_HYG_SPLINES_SPLINEANIMATECONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x9C4B650)
#define MIHOYO_HYG_SPLINES_SPLINEANIMATECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x9C4B7F0)

namespace miHoYo::HYG::Splines
{
	inline static constexpr unsigned int SplineAnimateController_TypeDefinitionIndex = 22569;

	class SplineAnimateController : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Splines::SplineAnimate* splineAnimate; // 0x20
		::System::Single time; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEANIMATECONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEANIMATECONTROLLER_ONVALIDATE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEANIMATECONTROLLER_START_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEANIMATECONTROLLER_UPDATE_OFFSET))(this);
		}
	};
}
