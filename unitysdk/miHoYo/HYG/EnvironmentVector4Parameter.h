#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Vector4Parameter.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace UnityEngine::Rendering { class VolumeParameter; }
namespace miHoYo::HYG { template <typename T> class EnvironmentParameterHelper_1; }

#define MIHOYO_HYG_ENVIRONMENTVECTOR4PARAMETER_GETOVERRIDEBASE_OFFSET UNITYSDK_OFFSET(0xB3A5A40)
#define MIHOYO_HYG_ENVIRONMENTVECTOR4PARAMETER_GETPARAMETERNAME_OFFSET UNITYSDK_OFFSET(0xB3A5800)
#define MIHOYO_HYG_ENVIRONMENTVECTOR4PARAMETER_GETSHOWOVERRIDE_OFFSET UNITYSDK_OFFSET(0xB3A5C30)
#define MIHOYO_HYG_ENVIRONMENTVECTOR4PARAMETER_GETVALUE_OFFSET UNITYSDK_OFFSET(0xB3A5970)
#define MIHOYO_HYG_ENVIRONMENTVECTOR4PARAMETER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xB3A5B50)
#define MIHOYO_HYG_ENVIRONMENTVECTOR4PARAMETER_INJECTBASE_OFFSET UNITYSDK_OFFSET(0xB3A56A0)
#define MIHOYO_HYG_ENVIRONMENTVECTOR4PARAMETER_SETOVERRIDEBASE_OFFSET UNITYSDK_OFFSET(0xB3A58B0)
#define MIHOYO_HYG_ENVIRONMENTVECTOR4PARAMETER_SETPARAMETERNAME_OFFSET UNITYSDK_OFFSET(0xB3A5750)
#define MIHOYO_HYG_ENVIRONMENTVECTOR4PARAMETER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xB3A5960)
#define MIHOYO_HYG_ENVIRONMENTVECTOR4PARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0xB3A5AF0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnvironmentVector4Parameter_TypeDefinitionIndex = 7339;

	class EnvironmentVector4Parameter : public ::UnityEngine::Rendering::Vector4Parameter
	{
	public:
		::miHoYo::HYG::EnvironmentParameterHelper_1<::UnityEngine::Vector4>* EPHelper; // 0x28

		::System::Void _ctor(::UnityEngine::Vector4 E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVECTOR4PARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}

		::System::Void InjectBase(::UnityEngine::Rendering::VolumeParameter* FA2FA941BCEB8647)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeParameter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVECTOR4PARAMETER_INJECTBASE_OFFSET))(this, FA2FA941BCEB8647);
		}

		::System::Void SetParameterName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVECTOR4PARAMETER_SETPARAMETERNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::String* GetParameterName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVECTOR4PARAMETER_GETPARAMETERNAME_OFFSET))(this);
		}

		::System::Void SetOverrideBase(::System::Boolean A711E1B81457D783)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVECTOR4PARAMETER_SETOVERRIDEBASE_OFFSET))(this, A711E1B81457D783);
		}

		::System::Void set_value(::UnityEngine::Vector4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVECTOR4PARAMETER_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector4 GetValue()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVECTOR4PARAMETER_GETVALUE_OFFSET))(this);
		}

		::System::Boolean GetOverrideBase()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVECTOR4PARAMETER_GETOVERRIDEBASE_OFFSET))(this);
		}

		::UnityEngine::Vector4 get_value()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVECTOR4PARAMETER_GET_VALUE_OFFSET))(this);
		}

		::System::Boolean GetShowOverride()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVECTOR4PARAMETER_GETSHOWOVERRIDE_OFFSET))(this);
		}
	};
}
