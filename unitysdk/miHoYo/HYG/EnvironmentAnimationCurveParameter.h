#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/AnimationCurveParameter.h"

namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine::Rendering { class VolumeParameter; }
namespace miHoYo::HYG { template <typename T> class EnvironmentParameterHelper_1; }

#define MIHOYO_HYG_ENVIRONMENTANIMATIONCURVEPARAMETER_GETOVERRIDEBASE_OFFSET UNITYSDK_OFFSET(0xC4B9F00)
#define MIHOYO_HYG_ENVIRONMENTANIMATIONCURVEPARAMETER_GETPARAMETERNAME_OFFSET UNITYSDK_OFFSET(0xC4B9E40)
#define MIHOYO_HYG_ENVIRONMENTANIMATIONCURVEPARAMETER_GETSHOWOVERRIDE_OFFSET UNITYSDK_OFFSET(0xC4B9FB0)
#define MIHOYO_HYG_ENVIRONMENTANIMATIONCURVEPARAMETER_GETVALUE_OFFSET UNITYSDK_OFFSET(0xC4B9CD0)
#define MIHOYO_HYG_ENVIRONMENTANIMATIONCURVEPARAMETER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xC4B9C10)
#define MIHOYO_HYG_ENVIRONMENTANIMATIONCURVEPARAMETER_INJECTBASE_OFFSET UNITYSDK_OFFSET(0xC4BA060)
#define MIHOYO_HYG_ENVIRONMENTANIMATIONCURVEPARAMETER_SETOVERRIDEBASE_OFFSET UNITYSDK_OFFSET(0xC4B9D90)
#define MIHOYO_HYG_ENVIRONMENTANIMATIONCURVEPARAMETER_SETPARAMETERNAME_OFFSET UNITYSDK_OFFSET(0xC4BA110)
#define MIHOYO_HYG_ENVIRONMENTANIMATIONCURVEPARAMETER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xC4B9EF0)
#define MIHOYO_HYG_ENVIRONMENTANIMATIONCURVEPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0xC4B9BC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnvironmentAnimationCurveParameter_TypeDefinitionIndex = 13101;

	class EnvironmentAnimationCurveParameter : public ::UnityEngine::Rendering::AnimationCurveParameter
	{
	public:
		::miHoYo::HYG::EnvironmentParameterHelper_1<::UnityEngine::AnimationCurve*>* EPHelper; // 0x20

		::System::Void _ctor(::UnityEngine::AnimationCurve* E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTANIMATIONCURVEPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}

		::UnityEngine::AnimationCurve* get_value()
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTANIMATIONCURVEPARAMETER_GET_VALUE_OFFSET))(this);
		}

		::System::Void SetOverrideBase(::System::Boolean A711E1B81457D783)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTANIMATIONCURVEPARAMETER_SETOVERRIDEBASE_OFFSET))(this, A711E1B81457D783);
		}

		::UnityEngine::AnimationCurve* GetValue()
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTANIMATIONCURVEPARAMETER_GETVALUE_OFFSET))(this);
		}

		::System::String* GetParameterName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTANIMATIONCURVEPARAMETER_GETPARAMETERNAME_OFFSET))(this);
		}

		::System::Void set_value(::UnityEngine::AnimationCurve* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTANIMATIONCURVEPARAMETER_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean GetOverrideBase()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTANIMATIONCURVEPARAMETER_GETOVERRIDEBASE_OFFSET))(this);
		}

		::System::Boolean GetShowOverride()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTANIMATIONCURVEPARAMETER_GETSHOWOVERRIDE_OFFSET))(this);
		}

		::System::Void InjectBase(::UnityEngine::Rendering::VolumeParameter* FA2FA941BCEB8647)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeParameter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTANIMATIONCURVEPARAMETER_INJECTBASE_OFFSET))(this, FA2FA941BCEB8647);
		}

		::System::Void SetParameterName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTANIMATIONCURVEPARAMETER_SETPARAMETERNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}
	};
}
