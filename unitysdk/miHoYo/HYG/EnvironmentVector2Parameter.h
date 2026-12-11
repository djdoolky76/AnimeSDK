#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Vector2Parameter.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace UnityEngine::Rendering { class VolumeParameter; }
namespace miHoYo::HYG { template <typename T> class EnvironmentParameterHelper_1; }

#define MIHOYO_HYG_ENVIRONMENTVECTOR2PARAMETER_GETOVERRIDEBASE_OFFSET UNITYSDK_OFFSET(0xCDEC4D0)
#define MIHOYO_HYG_ENVIRONMENTVECTOR2PARAMETER_GETPARAMETERNAME_OFFSET UNITYSDK_OFFSET(0xCDEC200)
#define MIHOYO_HYG_ENVIRONMENTVECTOR2PARAMETER_GETSHOWOVERRIDE_OFFSET UNITYSDK_OFFSET(0xCDEC360)
#define MIHOYO_HYG_ENVIRONMENTVECTOR2PARAMETER_GETVALUE_OFFSET UNITYSDK_OFFSET(0xCDEC140)
#define MIHOYO_HYG_ENVIRONMENTVECTOR2PARAMETER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xCDEC580)
#define MIHOYO_HYG_ENVIRONMENTVECTOR2PARAMETER_INJECTBASE_OFFSET UNITYSDK_OFFSET(0xCDEC2B0)
#define MIHOYO_HYG_ENVIRONMENTVECTOR2PARAMETER_SETOVERRIDEBASE_OFFSET UNITYSDK_OFFSET(0xCDEC420)
#define MIHOYO_HYG_ENVIRONMENTVECTOR2PARAMETER_SETPARAMETERNAME_OFFSET UNITYSDK_OFFSET(0xCDEC090)
#define MIHOYO_HYG_ENVIRONMENTVECTOR2PARAMETER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xCDEC410)
#define MIHOYO_HYG_ENVIRONMENTVECTOR2PARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0xCDEC640)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnvironmentVector2Parameter_TypeDefinitionIndex = 16347;

	class EnvironmentVector2Parameter : public ::UnityEngine::Rendering::Vector2Parameter
	{
	public:
		::miHoYo::HYG::EnvironmentParameterHelper_1<::UnityEngine::Vector2>* EPHelper; // 0x20

		::System::Void _ctor(::UnityEngine::Vector4 E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVECTOR2PARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}

		::System::Void SetParameterName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVECTOR2PARAMETER_SETPARAMETERNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::UnityEngine::Vector2 GetValue()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVECTOR2PARAMETER_GETVALUE_OFFSET))(this);
		}

		::System::String* GetParameterName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVECTOR2PARAMETER_GETPARAMETERNAME_OFFSET))(this);
		}

		::System::Void InjectBase(::UnityEngine::Rendering::VolumeParameter* FA2FA941BCEB8647)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeParameter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVECTOR2PARAMETER_INJECTBASE_OFFSET))(this, FA2FA941BCEB8647);
		}

		::System::Boolean GetShowOverride()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVECTOR2PARAMETER_GETSHOWOVERRIDE_OFFSET))(this);
		}

		::System::Void set_value(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVECTOR2PARAMETER_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetOverrideBase(::System::Boolean A711E1B81457D783)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVECTOR2PARAMETER_SETOVERRIDEBASE_OFFSET))(this, A711E1B81457D783);
		}

		::System::Boolean GetOverrideBase()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVECTOR2PARAMETER_GETOVERRIDEBASE_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_value()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVECTOR2PARAMETER_GET_VALUE_OFFSET))(this);
		}
	};
}
