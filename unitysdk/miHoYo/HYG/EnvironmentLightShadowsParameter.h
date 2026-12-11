#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/LightShadows.h"
#include "unitysdk/miHoYo/HYG/LightShadowsParameter.h"

namespace System { class String; }
namespace UnityEngine::Rendering { class VolumeParameter; }
namespace miHoYo::HYG { template <typename T> class EnvironmentParameterHelper_1; }

#define MIHOYO_HYG_ENVIRONMENTLIGHTSHADOWSPARAMETER_GETOVERRIDEBASE_OFFSET UNITYSDK_OFFSET(0xA2DF5F0)
#define MIHOYO_HYG_ENVIRONMENTLIGHTSHADOWSPARAMETER_GETPARAMETERNAME_OFFSET UNITYSDK_OFFSET(0xA2DF370)
#define MIHOYO_HYG_ENVIRONMENTLIGHTSHADOWSPARAMETER_GETSHOWOVERRIDE_OFFSET UNITYSDK_OFFSET(0xA2DF2C0)
#define MIHOYO_HYG_ENVIRONMENTLIGHTSHADOWSPARAMETER_GETVALUE_OFFSET UNITYSDK_OFFSET(0xA2DF200)
#define MIHOYO_HYG_ENVIRONMENTLIGHTSHADOWSPARAMETER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xA2DF420)
#define MIHOYO_HYG_ENVIRONMENTLIGHTSHADOWSPARAMETER_INJECTBASE_OFFSET UNITYSDK_OFFSET(0xA2DF6A0)
#define MIHOYO_HYG_ENVIRONMENTLIGHTSHADOWSPARAMETER_SETOVERRIDEBASE_OFFSET UNITYSDK_OFFSET(0xA2DF150)
#define MIHOYO_HYG_ENVIRONMENTLIGHTSHADOWSPARAMETER_SETPARAMETERNAME_OFFSET UNITYSDK_OFFSET(0xA2DF4F0)
#define MIHOYO_HYG_ENVIRONMENTLIGHTSHADOWSPARAMETER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xA2DF4E0)
#define MIHOYO_HYG_ENVIRONMENTLIGHTSHADOWSPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0xA2DF5A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnvironmentLightShadowsParameter_TypeDefinitionIndex = 24482;

	class EnvironmentLightShadowsParameter : public ::miHoYo::HYG::LightShadowsParameter
	{
	public:
		::miHoYo::HYG::EnvironmentParameterHelper_1<::UnityEngine::LightShadows>* EPHelper; // 0x20

		::System::Void _ctor(::UnityEngine::LightShadows E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::LightShadows, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTLIGHTSHADOWSPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}

		::System::Void SetOverrideBase(::System::Boolean A711E1B81457D783)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTLIGHTSHADOWSPARAMETER_SETOVERRIDEBASE_OFFSET))(this, A711E1B81457D783);
		}

		::UnityEngine::LightShadows GetValue()
		{
			return ((::UnityEngine::LightShadows(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTLIGHTSHADOWSPARAMETER_GETVALUE_OFFSET))(this);
		}

		::System::Boolean GetShowOverride()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTLIGHTSHADOWSPARAMETER_GETSHOWOVERRIDE_OFFSET))(this);
		}

		::System::String* GetParameterName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTLIGHTSHADOWSPARAMETER_GETPARAMETERNAME_OFFSET))(this);
		}

		::UnityEngine::LightShadows get_value()
		{
			return ((::UnityEngine::LightShadows(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTLIGHTSHADOWSPARAMETER_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_value(::UnityEngine::LightShadows E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::LightShadows))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTLIGHTSHADOWSPARAMETER_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetParameterName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTLIGHTSHADOWSPARAMETER_SETPARAMETERNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Boolean GetOverrideBase()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTLIGHTSHADOWSPARAMETER_GETOVERRIDEBASE_OFFSET))(this);
		}

		::System::Void InjectBase(::UnityEngine::Rendering::VolumeParameter* FA2FA941BCEB8647)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeParameter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTLIGHTSHADOWSPARAMETER_INJECTBASE_OFFSET))(this, FA2FA941BCEB8647);
		}
	};
}
