#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/ClampedFloatParameter.h"

namespace System { class String; }
namespace UnityEngine::Rendering { class VolumeParameter; }
namespace miHoYo::HYG { template <typename T> class EnvironmentParameterHelper_1; }

#define MIHOYO_HYG_ENVIRONMENTCLAMPEDFLOATPARAMETER_GETOVERRIDEBASE_OFFSET UNITYSDK_OFFSET(0x8E81DD0)
#define MIHOYO_HYG_ENVIRONMENTCLAMPEDFLOATPARAMETER_GETPARAMETERNAME_OFFSET UNITYSDK_OFFSET(0x8E822D0)
#define MIHOYO_HYG_ENVIRONMENTCLAMPEDFLOATPARAMETER_GETSHOWOVERRIDE_OFFSET UNITYSDK_OFFSET(0x8E82380)
#define MIHOYO_HYG_ENVIRONMENTCLAMPEDFLOATPARAMETER_GETVALUE_OFFSET UNITYSDK_OFFSET(0x8E81E80)
#define MIHOYO_HYG_ENVIRONMENTCLAMPEDFLOATPARAMETER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x8E81F40)
#define MIHOYO_HYG_ENVIRONMENTCLAMPEDFLOATPARAMETER_INJECTBASE_OFFSET UNITYSDK_OFFSET(0x8E82220)
#define MIHOYO_HYG_ENVIRONMENTCLAMPEDFLOATPARAMETER_SETOVERRIDEBASE_OFFSET UNITYSDK_OFFSET(0x8E81D10)
#define MIHOYO_HYG_ENVIRONMENTCLAMPEDFLOATPARAMETER_SETPARAMETERNAME_OFFSET UNITYSDK_OFFSET(0x8E820E0)
#define MIHOYO_HYG_ENVIRONMENTCLAMPEDFLOATPARAMETER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x8E81DC0)
#define MIHOYO_HYG_ENVIRONMENTCLAMPEDFLOATPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x8E82190)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnvironmentClampedFloatParameter_TypeDefinitionIndex = 21619;

	class EnvironmentClampedFloatParameter : public ::UnityEngine::Rendering::ClampedFloatParameter
	{
	public:
		::miHoYo::HYG::EnvironmentParameterHelper_1<::System::Single>* EPHelper; // 0x28

		::System::Void _ctor(::System::Single E195662459BB85EA, ::System::Single B04B9FAB8C0083C9, ::System::Single BE5CF0C79E86B7E6, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTCLAMPEDFLOATPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, B04B9FAB8C0083C9, BE5CF0C79E86B7E6, FA00159DAE8D5B90);
		}

		::System::Void SetOverrideBase(::System::Boolean A711E1B81457D783)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTCLAMPEDFLOATPARAMETER_SETOVERRIDEBASE_OFFSET))(this, A711E1B81457D783);
		}

		::System::Void set_value(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTCLAMPEDFLOATPARAMETER_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean GetOverrideBase()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTCLAMPEDFLOATPARAMETER_GETOVERRIDEBASE_OFFSET))(this);
		}

		::System::Single GetValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTCLAMPEDFLOATPARAMETER_GETVALUE_OFFSET))(this);
		}

		::System::Single get_value()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTCLAMPEDFLOATPARAMETER_GET_VALUE_OFFSET))(this);
		}

		::System::Void SetParameterName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTCLAMPEDFLOATPARAMETER_SETPARAMETERNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void InjectBase(::UnityEngine::Rendering::VolumeParameter* FA2FA941BCEB8647)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeParameter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTCLAMPEDFLOATPARAMETER_INJECTBASE_OFFSET))(this, FA2FA941BCEB8647);
		}

		::System::String* GetParameterName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTCLAMPEDFLOATPARAMETER_GETPARAMETERNAME_OFFSET))(this);
		}

		::System::Boolean GetShowOverride()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTCLAMPEDFLOATPARAMETER_GETSHOWOVERRIDE_OFFSET))(this);
		}
	};
}
