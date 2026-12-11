#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LWGUI/Runtime/LwguiGradient/LwguiGradient_GradientTimeRange.h"
#include "unitysdk/UnityEngine/ColorSpace.h"

namespace LWGUI::Runtime::LwguiGradient { class LwguiGradient; }
namespace System { class Object; }
namespace UnityEngine::Rendering { class VolumeParameter; }

#define MIHOYO_HYG_LWGUIGRADIENTPARAMETER_CLONE_OFFSET UNITYSDK_OFFSET(0xBFC4D30)
#define MIHOYO_HYG_LWGUIGRADIENTPARAMETER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xBFC4CD0)
#define MIHOYO_HYG_LWGUIGRADIENTPARAMETER_SETVALUE_OFFSET UNITYSDK_OFFSET(0xBFC4A80)
#define MIHOYO_HYG_LWGUIGRADIENTPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0xBFC4A30)
#define MIHOYO_HYG_LWGUIGRADIENTPARAMETER___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xBFC4FB0)
#define MIHOYO_HYG_LWGUIGRADIENTPARAMETER___IFIXBASEPROXY_SETVALUE_OFFSET UNITYSDK_OFFSET(0xBFC4CC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LwguiGradientParameter_TypeDefinitionIndex = 1217;

	class LwguiGradientParameter
	{
	public:
		::System::Boolean bUseHDR; // 0x20
		::System::Byte _padding0[0x3];
		::UnityEngine::ColorSpace defaultColorSpace; // 0x24
		::LWGUI::Runtime::LwguiGradient::LwguiGradient_GradientTimeRange defaultTimeRange; // 0x28

		::System::Void _ctor(::LWGUI::Runtime::LwguiGradient::LwguiGradient* E195662459BB85EA, ::System::Boolean AEDD2690D5955A1C, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::LWGUI::Runtime::LwguiGradient::LwguiGradient*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LWGUIGRADIENTPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, AEDD2690D5955A1C, FA00159DAE8D5B90);
		}

		::System::Void SetValue(::UnityEngine::Rendering::VolumeParameter* A45CB6BAABFE5407)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeParameter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LWGUIGRADIENTPARAMETER_SETVALUE_OFFSET))(this, A45CB6BAABFE5407);
		}

		::System::Void __iFixBaseProxy_SetValue(::UnityEngine::Rendering::VolumeParameter* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeParameter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LWGUIGRADIENTPARAMETER___IFIXBASEPROXY_SETVALUE_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LWGUIGRADIENTPARAMETER_GETHASHCODE_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LWGUIGRADIENTPARAMETER_CLONE_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LWGUIGRADIENTPARAMETER___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}
	};
}
