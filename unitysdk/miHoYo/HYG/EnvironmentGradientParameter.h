#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GradientParameter.h"

namespace System { class String; }
namespace UnityEngine { class Gradient; }
namespace UnityEngine::Rendering { class VolumeParameter; }
namespace miHoYo::HYG { template <typename T> class EnvironmentParameterHelper_1; }

#define MIHOYO_HYG_ENVIRONMENTGRADIENTPARAMETER_GETOVERRIDEBASE_OFFSET UNITYSDK_OFFSET(0xA0AA270)
#define MIHOYO_HYG_ENVIRONMENTGRADIENTPARAMETER_GETPARAMETERNAME_OFFSET UNITYSDK_OFFSET(0xA0AA1C0)
#define MIHOYO_HYG_ENVIRONMENTGRADIENTPARAMETER_GETSHOWOVERRIDE_OFFSET UNITYSDK_OFFSET(0xA0AA600)
#define MIHOYO_HYG_ENVIRONMENTGRADIENTPARAMETER_GETVALUE_OFFSET UNITYSDK_OFFSET(0xA0AA320)
#define MIHOYO_HYG_ENVIRONMENTGRADIENTPARAMETER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xA0AA6B0)
#define MIHOYO_HYG_ENVIRONMENTGRADIENTPARAMETER_INJECTBASE_OFFSET UNITYSDK_OFFSET(0xA0AA4A0)
#define MIHOYO_HYG_ENVIRONMENTGRADIENTPARAMETER_SETOVERRIDEBASE_OFFSET UNITYSDK_OFFSET(0xA0AA3E0)
#define MIHOYO_HYG_ENVIRONMENTGRADIENTPARAMETER_SETPARAMETERNAME_OFFSET UNITYSDK_OFFSET(0xA0AA550)
#define MIHOYO_HYG_ENVIRONMENTGRADIENTPARAMETER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xA0AA490)
#define MIHOYO_HYG_ENVIRONMENTGRADIENTPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0xA0AA140)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnvironmentGradientParameter_TypeDefinitionIndex = 2613;

	class EnvironmentGradientParameter : public ::miHoYo::HYG::GradientParameter
	{
	public:
		::miHoYo::HYG::EnvironmentParameterHelper_1<::UnityEngine::Gradient*>* EPHelper; // 0x28

		::System::Void _ctor(::UnityEngine::Gradient* E195662459BB85EA, ::System::Boolean AEDD2690D5955A1C, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Gradient*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTGRADIENTPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, AEDD2690D5955A1C, FA00159DAE8D5B90);
		}

		::System::String* GetParameterName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTGRADIENTPARAMETER_GETPARAMETERNAME_OFFSET))(this);
		}

		::System::Boolean GetOverrideBase()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTGRADIENTPARAMETER_GETOVERRIDEBASE_OFFSET))(this);
		}

		::UnityEngine::Gradient* GetValue()
		{
			return ((::UnityEngine::Gradient*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTGRADIENTPARAMETER_GETVALUE_OFFSET))(this);
		}

		::System::Void SetOverrideBase(::System::Boolean A711E1B81457D783)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTGRADIENTPARAMETER_SETOVERRIDEBASE_OFFSET))(this, A711E1B81457D783);
		}

		::System::Void set_value(::UnityEngine::Gradient* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Gradient*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTGRADIENTPARAMETER_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void InjectBase(::UnityEngine::Rendering::VolumeParameter* FA2FA941BCEB8647)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeParameter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTGRADIENTPARAMETER_INJECTBASE_OFFSET))(this, FA2FA941BCEB8647);
		}

		::System::Void SetParameterName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTGRADIENTPARAMETER_SETPARAMETERNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Boolean GetShowOverride()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTGRADIENTPARAMETER_GETSHOWOVERRIDE_OFFSET))(this);
		}

		::UnityEngine::Gradient* get_value()
		{
			return ((::UnityEngine::Gradient*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTGRADIENTPARAMETER_GET_VALUE_OFFSET))(this);
		}
	};
}
