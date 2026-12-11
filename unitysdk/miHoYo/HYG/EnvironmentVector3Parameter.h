#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Vector3Parameter.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine::Rendering { class VolumeParameter; }
namespace miHoYo::HYG { template <typename T> class EnvironmentParameterHelper_1; }

#define MIHOYO_HYG_ENVIRONMENTVECTOR3PARAMETER_GETOVERRIDEBASE_OFFSET UNITYSDK_OFFSET(0xA0AEE10)
#define MIHOYO_HYG_ENVIRONMENTVECTOR3PARAMETER_GETPARAMETERNAME_OFFSET UNITYSDK_OFFSET(0xA0AEBF0)
#define MIHOYO_HYG_ENVIRONMENTVECTOR3PARAMETER_GETSHOWOVERRIDE_OFFSET UNITYSDK_OFFSET(0xA0AEFD0)
#define MIHOYO_HYG_ENVIRONMENTVECTOR3PARAMETER_GETVALUE_OFFSET UNITYSDK_OFFSET(0xA0AEB20)
#define MIHOYO_HYG_ENVIRONMENTVECTOR3PARAMETER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xA0AEA40)
#define MIHOYO_HYG_ENVIRONMENTVECTOR3PARAMETER_INJECTBASE_OFFSET UNITYSDK_OFFSET(0xA0AEF20)
#define MIHOYO_HYG_ENVIRONMENTVECTOR3PARAMETER_SETOVERRIDEBASE_OFFSET UNITYSDK_OFFSET(0xA0AED50)
#define MIHOYO_HYG_ENVIRONMENTVECTOR3PARAMETER_SETPARAMETERNAME_OFFSET UNITYSDK_OFFSET(0xA0AECA0)
#define MIHOYO_HYG_ENVIRONMENTVECTOR3PARAMETER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xA0AEE00)
#define MIHOYO_HYG_ENVIRONMENTVECTOR3PARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0xA0AEEC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnvironmentVector3Parameter_TypeDefinitionIndex = 2625;

	class EnvironmentVector3Parameter : public ::UnityEngine::Rendering::Vector3Parameter
	{
	public:
		::miHoYo::HYG::EnvironmentParameterHelper_1<::UnityEngine::Vector3>* EPHelper; // 0x28

		::System::Void _ctor(::UnityEngine::Vector3 E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVECTOR3PARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}

		::UnityEngine::Vector3 get_value()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVECTOR3PARAMETER_GET_VALUE_OFFSET))(this);
		}

		::System::String* GetParameterName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVECTOR3PARAMETER_GETPARAMETERNAME_OFFSET))(this);
		}

		::System::Void SetParameterName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVECTOR3PARAMETER_SETPARAMETERNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void SetOverrideBase(::System::Boolean A711E1B81457D783)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVECTOR3PARAMETER_SETOVERRIDEBASE_OFFSET))(this, A711E1B81457D783);
		}

		::UnityEngine::Vector3 GetValue()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVECTOR3PARAMETER_GETVALUE_OFFSET))(this);
		}

		::System::Void set_value(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVECTOR3PARAMETER_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean GetOverrideBase()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVECTOR3PARAMETER_GETOVERRIDEBASE_OFFSET))(this);
		}

		::System::Void InjectBase(::UnityEngine::Rendering::VolumeParameter* FA2FA941BCEB8647)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeParameter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVECTOR3PARAMETER_INJECTBASE_OFFSET))(this, FA2FA941BCEB8647);
		}

		::System::Boolean GetShowOverride()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVECTOR3PARAMETER_GETSHOWOVERRIDE_OFFSET))(this);
		}
	};
}
