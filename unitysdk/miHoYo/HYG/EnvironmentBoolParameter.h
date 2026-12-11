#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/BoolParameter.h"

namespace System { class String; }
namespace UnityEngine::Rendering { class VolumeParameter; }
namespace miHoYo::HYG { template <typename T> class EnvironmentParameterHelper_1; }

#define MIHOYO_HYG_ENVIRONMENTBOOLPARAMETER_GETOVERRIDEBASE_OFFSET UNITYSDK_OFFSET(0xA6A2F70)
#define MIHOYO_HYG_ENVIRONMENTBOOLPARAMETER_GETPARAMETERNAME_OFFSET UNITYSDK_OFFSET(0xA6A3020)
#define MIHOYO_HYG_ENVIRONMENTBOOLPARAMETER_GETSHOWOVERRIDE_OFFSET UNITYSDK_OFFSET(0xA6A30D0)
#define MIHOYO_HYG_ENVIRONMENTBOOLPARAMETER_GETVALUE_OFFSET UNITYSDK_OFFSET(0xA6A2EB0)
#define MIHOYO_HYG_ENVIRONMENTBOOLPARAMETER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xA6A33A0)
#define MIHOYO_HYG_ENVIRONMENTBOOLPARAMETER_INJECTBASE_OFFSET UNITYSDK_OFFSET(0xA6A32F0)
#define MIHOYO_HYG_ENVIRONMENTBOOLPARAMETER_SETOVERRIDEBASE_OFFSET UNITYSDK_OFFSET(0xA6A3180)
#define MIHOYO_HYG_ENVIRONMENTBOOLPARAMETER_SETPARAMETERNAME_OFFSET UNITYSDK_OFFSET(0xA6A3240)
#define MIHOYO_HYG_ENVIRONMENTBOOLPARAMETER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xA6A3230)
#define MIHOYO_HYG_ENVIRONMENTBOOLPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0xA6A3460)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnvironmentBoolParameter_TypeDefinitionIndex = 25620;

	class EnvironmentBoolParameter : public ::UnityEngine::Rendering::BoolParameter
	{
	public:
		::miHoYo::HYG::EnvironmentParameterHelper_1<::System::Boolean>* EPHelper; // 0x28

		::System::Void _ctor(::System::Boolean E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTBOOLPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}

		::System::Boolean GetValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTBOOLPARAMETER_GETVALUE_OFFSET))(this);
		}

		::System::Boolean GetOverrideBase()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTBOOLPARAMETER_GETOVERRIDEBASE_OFFSET))(this);
		}

		::System::String* GetParameterName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTBOOLPARAMETER_GETPARAMETERNAME_OFFSET))(this);
		}

		::System::Boolean GetShowOverride()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTBOOLPARAMETER_GETSHOWOVERRIDE_OFFSET))(this);
		}

		::System::Void SetOverrideBase(::System::Boolean A711E1B81457D783)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTBOOLPARAMETER_SETOVERRIDEBASE_OFFSET))(this, A711E1B81457D783);
		}

		::System::Void set_value(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTBOOLPARAMETER_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetParameterName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTBOOLPARAMETER_SETPARAMETERNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void InjectBase(::UnityEngine::Rendering::VolumeParameter* FA2FA941BCEB8647)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeParameter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTBOOLPARAMETER_INJECTBASE_OFFSET))(this, FA2FA941BCEB8647);
		}

		::System::Boolean get_value()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTBOOLPARAMETER_GET_VALUE_OFFSET))(this);
		}
	};
}
