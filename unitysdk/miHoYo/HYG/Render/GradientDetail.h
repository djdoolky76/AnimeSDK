#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Gradient; }

#define MIHOYO_HYG_RENDER_GRADIENTDETAIL_GET_POWEDGRADIENT_OFFSET UNITYSDK_OFFSET(0xC055F30)
#define MIHOYO_HYG_RENDER_GRADIENTDETAIL_SET_POWEDGRADIENT_OFFSET UNITYSDK_OFFSET(0xC056200)
#define MIHOYO_HYG_RENDER_GRADIENTDETAIL__CTOR_OFFSET UNITYSDK_OFFSET(0xC0561C0)

namespace miHoYo::HYG::Render
{
	inline static constexpr unsigned int GradientDetail_TypeDefinitionIndex = 11342;

	class GradientDetail : public ::System::Object
	{
	public:
		::UnityEngine::Gradient* gradient; // 0x10
		::System::Single powFactor; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_GRADIENTDETAIL__CTOR_OFFSET))(this);
		}

		::UnityEngine::Gradient* get_powedGradient()
		{
			return ((::UnityEngine::Gradient*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_GRADIENTDETAIL_GET_POWEDGRADIENT_OFFSET))(this);
		}

		::System::Void set_powedGradient(::UnityEngine::Gradient* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Gradient*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_GRADIENTDETAIL_SET_POWEDGRADIENT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
