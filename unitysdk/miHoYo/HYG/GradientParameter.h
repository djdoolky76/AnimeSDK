#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class Object; }
namespace UnityEngine { class Gradient; }
namespace UnityEngine::Rendering { class VolumeParameter; }

#define MIHOYO_HYG_GRADIENTPARAMETER_CLONE_OFFSET UNITYSDK_OFFSET(0xB403A00)
#define MIHOYO_HYG_GRADIENTPARAMETER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xB402D50)
#define MIHOYO_HYG_GRADIENTPARAMETER_INTERCOLOR_OFFSET UNITYSDK_OFFSET(0xB402AE0)
#define MIHOYO_HYG_GRADIENTPARAMETER_INTERPGRADIENT_OFFSET UNITYSDK_OFFSET(0xB402DB0)
#define MIHOYO_HYG_GRADIENTPARAMETER_INTERP_OFFSET UNITYSDK_OFFSET(0xB403B80)
#define MIHOYO_HYG_GRADIENTPARAMETER_SETVALUE_OFFSET UNITYSDK_OFFSET(0xB402C30)
#define MIHOYO_HYG_GRADIENTPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0xB403B40)
#define MIHOYO_HYG_GRADIENTPARAMETER___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xB403C60)
#define MIHOYO_HYG_GRADIENTPARAMETER___IFIXBASEPROXY_SETVALUE_OFFSET UNITYSDK_OFFSET(0xB402D40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GradientParameter_TypeDefinitionIndex = 784;

	class GradientParameter
	{
	public:
		::System::Boolean bUseHDR; // 0x20

		::System::Void _ctor(::UnityEngine::Gradient* E195662459BB85EA, ::System::Boolean AEDD2690D5955A1C, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Gradient*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRADIENTPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, AEDD2690D5955A1C, FA00159DAE8D5B90);
		}

		static ::UnityEngine::Color InterColor(::UnityEngine::Color F4191CE07968336A, ::UnityEngine::Color F057CEE851D2D769, ::System::Single E3528DD04464D710)
		{
			return ((::UnityEngine::Color(*)(::UnityEngine::Color, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRADIENTPARAMETER_INTERCOLOR_OFFSET))(F4191CE07968336A, F057CEE851D2D769, E3528DD04464D710);
		}

		::System::Void SetValue(::UnityEngine::Rendering::VolumeParameter* A45CB6BAABFE5407)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeParameter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRADIENTPARAMETER_SETVALUE_OFFSET))(this, A45CB6BAABFE5407);
		}

		::System::Void __iFixBaseProxy_SetValue(::UnityEngine::Rendering::VolumeParameter* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeParameter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRADIENTPARAMETER___IFIXBASEPROXY_SETVALUE_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRADIENTPARAMETER_GETHASHCODE_OFFSET))(this);
		}

		static ::System::Void InterpGradient(::UnityEngine::Gradient*& F39CFB23670B8FE0, ::UnityEngine::Gradient* FA8BDC981117EF76, ::System::Single E3528DD04464D710)
		{
			return ((::System::Void(*)(::UnityEngine::Gradient*&, ::UnityEngine::Gradient*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRADIENTPARAMETER_INTERPGRADIENT_OFFSET))(F39CFB23670B8FE0, FA8BDC981117EF76, E3528DD04464D710);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRADIENTPARAMETER_CLONE_OFFSET))(this);
		}

		::System::Void Interp(::UnityEngine::Gradient* A199B9C0362D7AD7, ::UnityEngine::Gradient* E9E5AA3CFB45E47B, ::System::Single E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Gradient*, ::UnityEngine::Gradient*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRADIENTPARAMETER_INTERP_OFFSET))(this, A199B9C0362D7AD7, E9E5AA3CFB45E47B, E3528DD04464D710);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRADIENTPARAMETER___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}
	};
}
