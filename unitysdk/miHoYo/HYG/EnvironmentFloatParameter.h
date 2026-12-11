#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/FloatParameter.h"

namespace System { class String; }
namespace UnityEngine::Rendering { class VolumeParameter; }
namespace miHoYo::HYG { template <typename T> class EnvironmentParameterHelper_1; }

#define MIHOYO_HYG_ENVIRONMENTFLOATPARAMETER_GETOVERRIDEBASE_OFFSET UNITYSDK_OFFSET(0x9C16C70)
#define MIHOYO_HYG_ENVIRONMENTFLOATPARAMETER_GETPARAMETERNAME_OFFSET UNITYSDK_OFFSET(0x9C16440)
#define MIHOYO_HYG_ENVIRONMENTFLOATPARAMETER_GETSHOWOVERRIDE_OFFSET UNITYSDK_OFFSET(0x9C164F0)
#define MIHOYO_HYG_ENVIRONMENTFLOATPARAMETER_GETVALUE_OFFSET UNITYSDK_OFFSET(0x9C16BB0)
#define MIHOYO_HYG_ENVIRONMENTFLOATPARAMETER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x9C16810)
#define MIHOYO_HYG_ENVIRONMENTFLOATPARAMETER_INJECTBASE_OFFSET UNITYSDK_OFFSET(0x9C16760)
#define MIHOYO_HYG_ENVIRONMENTFLOATPARAMETER_SETOVERRIDEBASE_OFFSET UNITYSDK_OFFSET(0x9C165A0)
#define MIHOYO_HYG_ENVIRONMENTFLOATPARAMETER_SETPARAMETERNAME_OFFSET UNITYSDK_OFFSET(0x9C166B0)
#define MIHOYO_HYG_ENVIRONMENTFLOATPARAMETER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x9C16D20)
#define MIHOYO_HYG_ENVIRONMENTFLOATPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x9C16650)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnvironmentFloatParameter_TypeDefinitionIndex = 22494;

	class EnvironmentFloatParameter : public ::UnityEngine::Rendering::FloatParameter
	{
	public:
		::miHoYo::HYG::EnvironmentParameterHelper_1<::System::Single>* EPHelper; // 0x20

		::System::Void _ctor(::System::Single E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTFLOATPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}

		::System::String* GetParameterName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTFLOATPARAMETER_GETPARAMETERNAME_OFFSET))(this);
		}

		::System::Boolean GetShowOverride()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTFLOATPARAMETER_GETSHOWOVERRIDE_OFFSET))(this);
		}

		::System::Void SetOverrideBase(::System::Boolean A711E1B81457D783)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTFLOATPARAMETER_SETOVERRIDEBASE_OFFSET))(this, A711E1B81457D783);
		}

		::System::Void SetParameterName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTFLOATPARAMETER_SETPARAMETERNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void InjectBase(::UnityEngine::Rendering::VolumeParameter* FA2FA941BCEB8647)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeParameter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTFLOATPARAMETER_INJECTBASE_OFFSET))(this, FA2FA941BCEB8647);
		}

		::System::Single get_value()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTFLOATPARAMETER_GET_VALUE_OFFSET))(this);
		}

		::System::Single GetValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTFLOATPARAMETER_GETVALUE_OFFSET))(this);
		}

		::System::Boolean GetOverrideBase()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTFLOATPARAMETER_GETOVERRIDEBASE_OFFSET))(this);
		}

		::System::Void set_value(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTFLOATPARAMETER_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
