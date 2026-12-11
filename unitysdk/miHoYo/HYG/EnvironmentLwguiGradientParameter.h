#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LWGUI/Runtime/LwguiGradient/LwguiGradient_GradientTimeRange.h"
#include "unitysdk/UnityEngine/ColorSpace.h"
#include "unitysdk/miHoYo/HYG/LwguiGradientParameter.h"

namespace LWGUI::Runtime::LwguiGradient { class LwguiGradient; }
namespace System { class String; }
namespace UnityEngine::Rendering { class VolumeParameter; }
namespace miHoYo::HYG { template <typename T> class EnvironmentParameterHelper_1; }

#define MIHOYO_HYG_ENVIRONMENTLWGUIGRADIENTPARAMETER_GETOVERRIDEBASE_OFFSET UNITYSDK_OFFSET(0x9E1EB10)
#define MIHOYO_HYG_ENVIRONMENTLWGUIGRADIENTPARAMETER_GETPARAMETERNAME_OFFSET UNITYSDK_OFFSET(0x9E1E880)
#define MIHOYO_HYG_ENVIRONMENTLWGUIGRADIENTPARAMETER_GETSHOWOVERRIDE_OFFSET UNITYSDK_OFFSET(0x9E1E9B0)
#define MIHOYO_HYG_ENVIRONMENTLWGUIGRADIENTPARAMETER_GETVALUE_OFFSET UNITYSDK_OFFSET(0x9E1E660)
#define MIHOYO_HYG_ENVIRONMENTLWGUIGRADIENTPARAMETER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x9E1E5A0)
#define MIHOYO_HYG_ENVIRONMENTLWGUIGRADIENTPARAMETER_INJECTBASE_OFFSET UNITYSDK_OFFSET(0x9E1E720)
#define MIHOYO_HYG_ENVIRONMENTLWGUIGRADIENTPARAMETER_SETOVERRIDEBASE_OFFSET UNITYSDK_OFFSET(0x9E1E7D0)
#define MIHOYO_HYG_ENVIRONMENTLWGUIGRADIENTPARAMETER_SETPARAMETERNAME_OFFSET UNITYSDK_OFFSET(0x9E1EA60)
#define MIHOYO_HYG_ENVIRONMENTLWGUIGRADIENTPARAMETER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x9E1E9A0)
#define MIHOYO_HYG_ENVIRONMENTLWGUIGRADIENTPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x9E1E930)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnvironmentLwguiGradientParameter_TypeDefinitionIndex = 23067;

	class EnvironmentLwguiGradientParameter : public ::miHoYo::HYG::LwguiGradientParameter
	{
	public:
		::miHoYo::HYG::EnvironmentParameterHelper_1<::LWGUI::Runtime::LwguiGradient::LwguiGradient*>* EPHelper; // 0x30

		::System::Void _ctor(::LWGUI::Runtime::LwguiGradient::LwguiGradient* E195662459BB85EA, ::System::Boolean AEDD2690D5955A1C, ::System::Boolean FA00159DAE8D5B90, ::UnityEngine::ColorSpace B56D1F5237B59841, ::LWGUI::Runtime::LwguiGradient::LwguiGradient_GradientTimeRange A15FE37DE920FAAD)
		{
			return ((::System::Void(*)(::PVOID, ::LWGUI::Runtime::LwguiGradient::LwguiGradient*, ::System::Boolean, ::System::Boolean, ::UnityEngine::ColorSpace, ::LWGUI::Runtime::LwguiGradient::LwguiGradient_GradientTimeRange))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTLWGUIGRADIENTPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, AEDD2690D5955A1C, FA00159DAE8D5B90, B56D1F5237B59841, A15FE37DE920FAAD);
		}

		::LWGUI::Runtime::LwguiGradient::LwguiGradient* get_value()
		{
			return ((::LWGUI::Runtime::LwguiGradient::LwguiGradient*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTLWGUIGRADIENTPARAMETER_GET_VALUE_OFFSET))(this);
		}

		::System::Void InjectBase(::UnityEngine::Rendering::VolumeParameter* FA2FA941BCEB8647)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeParameter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTLWGUIGRADIENTPARAMETER_INJECTBASE_OFFSET))(this, FA2FA941BCEB8647);
		}

		::System::Void SetOverrideBase(::System::Boolean A711E1B81457D783)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTLWGUIGRADIENTPARAMETER_SETOVERRIDEBASE_OFFSET))(this, A711E1B81457D783);
		}

		::System::String* GetParameterName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTLWGUIGRADIENTPARAMETER_GETPARAMETERNAME_OFFSET))(this);
		}

		::System::Void set_value(::LWGUI::Runtime::LwguiGradient::LwguiGradient* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::LWGUI::Runtime::LwguiGradient::LwguiGradient*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTLWGUIGRADIENTPARAMETER_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean GetShowOverride()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTLWGUIGRADIENTPARAMETER_GETSHOWOVERRIDE_OFFSET))(this);
		}

		::System::Void SetParameterName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTLWGUIGRADIENTPARAMETER_SETPARAMETERNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::LWGUI::Runtime::LwguiGradient::LwguiGradient* GetValue()
		{
			return ((::LWGUI::Runtime::LwguiGradient::LwguiGradient*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTLWGUIGRADIENTPARAMETER_GETVALUE_OFFSET))(this);
		}

		::System::Boolean GetOverrideBase()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTLWGUIGRADIENTPARAMETER_GETOVERRIDEBASE_OFFSET))(this);
		}
	};
}
