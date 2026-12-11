#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/ColorParameter.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace UnityEngine::Rendering { class VolumeParameter; }
namespace miHoYo::HYG { template <typename T> class EnvironmentParameterHelper_1; }

#define MIHOYO_HYG_ENVIRONMENTCOLORPARAMETER_GETOVERRIDEBASE_OFFSET UNITYSDK_OFFSET(0xB910BA0)
#define MIHOYO_HYG_ENVIRONMENTCOLORPARAMETER_GETPARAMETERNAME_OFFSET UNITYSDK_OFFSET(0xB910A50)
#define MIHOYO_HYG_ENVIRONMENTCOLORPARAMETER_GETSHOWOVERRIDE_OFFSET UNITYSDK_OFFSET(0xB910C50)
#define MIHOYO_HYG_ENVIRONMENTCOLORPARAMETER_GETVALUE_OFFSET UNITYSDK_OFFSET(0xB910470)
#define MIHOYO_HYG_ENVIRONMENTCOLORPARAMETER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xB9105F0)
#define MIHOYO_HYG_ENVIRONMENTCOLORPARAMETER_INJECTBASE_OFFSET UNITYSDK_OFFSET(0xB910D00)
#define MIHOYO_HYG_ENVIRONMENTCOLORPARAMETER_SETOVERRIDEBASE_OFFSET UNITYSDK_OFFSET(0xB910540)
#define MIHOYO_HYG_ENVIRONMENTCOLORPARAMETER_SETPARAMETERNAME_OFFSET UNITYSDK_OFFSET(0xB9103C0)
#define MIHOYO_HYG_ENVIRONMENTCOLORPARAMETER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xB910DB0)
#define MIHOYO_HYG_ENVIRONMENTCOLORPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0xB910B00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnvironmentColorParameter_TypeDefinitionIndex = 9460;

	class EnvironmentColorParameter : public ::UnityEngine::Rendering::ColorParameter
	{
	public:
		::miHoYo::HYG::EnvironmentParameterHelper_1<::UnityEngine::Color>* EPHelper; // 0x30

		::System::Void _ctor(::UnityEngine::Color E195662459BB85EA, ::System::Boolean BE0B3E1FFD2042D4, ::System::Boolean E02C7E16EEBF5B20, ::System::Boolean B6D0E208386DBEB2, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTCOLORPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, BE0B3E1FFD2042D4, E02C7E16EEBF5B20, B6D0E208386DBEB2, FA00159DAE8D5B90);
		}

		::System::Void SetParameterName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTCOLORPARAMETER_SETPARAMETERNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::UnityEngine::Color GetValue()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTCOLORPARAMETER_GETVALUE_OFFSET))(this);
		}

		::System::Void SetOverrideBase(::System::Boolean A711E1B81457D783)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTCOLORPARAMETER_SETOVERRIDEBASE_OFFSET))(this, A711E1B81457D783);
		}

		::UnityEngine::Color get_value()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTCOLORPARAMETER_GET_VALUE_OFFSET))(this);
		}

		::System::String* GetParameterName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTCOLORPARAMETER_GETPARAMETERNAME_OFFSET))(this);
		}

		::System::Boolean GetOverrideBase()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTCOLORPARAMETER_GETOVERRIDEBASE_OFFSET))(this);
		}

		::System::Boolean GetShowOverride()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTCOLORPARAMETER_GETSHOWOVERRIDE_OFFSET))(this);
		}

		::System::Void InjectBase(::UnityEngine::Rendering::VolumeParameter* FA2FA941BCEB8647)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeParameter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTCOLORPARAMETER_INJECTBASE_OFFSET))(this, FA2FA941BCEB8647);
		}

		::System::Void set_value(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTCOLORPARAMETER_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
