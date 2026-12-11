#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/FilterBase.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace ChocDino::UIFX { class ColorAdjust; }
namespace UnityEngine { class RenderTexture; }

#define CHOCDINO_UIFX_COLORADJUSTFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET UNITYSDK_OFFSET(0xD7D4E10)
#define CHOCDINO_UIFX_COLORADJUSTFILTER_GET_BRIGHTNESSRGBA_OFFSET UNITYSDK_OFFSET(0xD7D50F0)
#define CHOCDINO_UIFX_COLORADJUSTFILTER_GET_BRIGHTNESS_OFFSET UNITYSDK_OFFSET(0xD7D5130)
#define CHOCDINO_UIFX_COLORADJUSTFILTER_GET_CONTRASTRGBA_OFFSET UNITYSDK_OFFSET(0xD7D40D0)
#define CHOCDINO_UIFX_COLORADJUSTFILTER_GET_CONTRAST_OFFSET UNITYSDK_OFFSET(0xD7D4840)
#define CHOCDINO_UIFX_COLORADJUSTFILTER_GET_HUE_OFFSET UNITYSDK_OFFSET(0xD7D4D50)
#define CHOCDINO_UIFX_COLORADJUSTFILTER_GET_OPACITY_OFFSET UNITYSDK_OFFSET(0xD7D4850)
#define CHOCDINO_UIFX_COLORADJUSTFILTER_GET_POSTERIZERGBA_OFFSET UNITYSDK_OFFSET(0xD7D4260)
#define CHOCDINO_UIFX_COLORADJUSTFILTER_GET_POSTERIZE_OFFSET UNITYSDK_OFFSET(0xD7D4270)
#define CHOCDINO_UIFX_COLORADJUSTFILTER_GET_SATURATION_OFFSET UNITYSDK_OFFSET(0xD7D4860)
#define CHOCDINO_UIFX_COLORADJUSTFILTER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xD7D5020)
#define CHOCDINO_UIFX_COLORADJUSTFILTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD7D4280)
#define CHOCDINO_UIFX_COLORADJUSTFILTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD7D4870)
#define CHOCDINO_UIFX_COLORADJUSTFILTER_RENDERFILTERS_OFFSET UNITYSDK_OFFSET(0xD7D5390)
#define CHOCDINO_UIFX_COLORADJUSTFILTER_SET_BRIGHTNESSRGBA_OFFSET UNITYSDK_OFFSET(0xD7D5100)
#define CHOCDINO_UIFX_COLORADJUSTFILTER_SET_BRIGHTNESS_OFFSET UNITYSDK_OFFSET(0xD7D5030)
#define CHOCDINO_UIFX_COLORADJUSTFILTER_SET_CONTRASTRGBA_OFFSET UNITYSDK_OFFSET(0xD7D5360)
#define CHOCDINO_UIFX_COLORADJUSTFILTER_SET_CONTRAST_OFFSET UNITYSDK_OFFSET(0xD7D4780)
#define CHOCDINO_UIFX_COLORADJUSTFILTER_SET_HUE_OFFSET UNITYSDK_OFFSET(0xD7D4D60)
#define CHOCDINO_UIFX_COLORADJUSTFILTER_SET_OPACITY_OFFSET UNITYSDK_OFFSET(0xD7D52B0)
#define CHOCDINO_UIFX_COLORADJUSTFILTER_SET_POSTERIZERGBA_OFFSET UNITYSDK_OFFSET(0xD7D4D20)
#define CHOCDINO_UIFX_COLORADJUSTFILTER_SET_POSTERIZE_OFFSET UNITYSDK_OFFSET(0xD7D41A0)
#define CHOCDINO_UIFX_COLORADJUSTFILTER_SET_SATURATION_OFFSET UNITYSDK_OFFSET(0xD7D40E0)
#define CHOCDINO_UIFX_COLORADJUSTFILTER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xD7D4010)
#define CHOCDINO_UIFX_COLORADJUSTFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7D5140)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int ColorAdjustFilter_TypeDefinitionIndex = 57803;

	class ColorAdjustFilter : public ::ChocDino::UIFX::FilterBase
	{
	public:
		::System::Single _hue; // 0x1A8
		::System::Single _saturation; // 0x1AC
		::System::Single _value; // 0x1B0
		::System::Single _brightness; // 0x1B4
		::System::Single _contrast; // 0x1B8
		::System::Single _posterize; // 0x1BC
		::System::Single _opacity; // 0x1C0
		::UnityEngine::Vector4 _brightnessRGBA; // 0x1C4
		::UnityEngine::Vector4 _contrastRGBA; // 0x1D4
		::UnityEngine::Vector4 _posterizeRGBA; // 0x1E4
		::System::Byte _padding0[0x4];
		::ChocDino::UIFX::ColorAdjust* _filter; // 0x1F8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUSTFILTER__CTOR_OFFSET))(this);
		}

		::System::Void set_Value(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUSTFILTER_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector4 get_ContrastRGBA()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUSTFILTER_GET_CONTRASTRGBA_OFFSET))(this);
		}

		::System::Void set_Saturation(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUSTFILTER_SET_SATURATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Posterize(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUSTFILTER_SET_POSTERIZE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector4 get_PosterizeRGBA()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUSTFILTER_GET_POSTERIZERGBA_OFFSET))(this);
		}

		::System::Single get_Posterize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUSTFILTER_GET_POSTERIZE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUSTFILTER_ONDISABLE_OFFSET))(this);
		}

		::System::Void set_Contrast(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUSTFILTER_SET_CONTRAST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Contrast()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUSTFILTER_GET_CONTRAST_OFFSET))(this);
		}

		::System::Single get_Opacity()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUSTFILTER_GET_OPACITY_OFFSET))(this);
		}

		::System::Single get_Saturation()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUSTFILTER_GET_SATURATION_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUSTFILTER_ONENABLE_OFFSET))(this);
		}

		::System::Void set_PosterizeRGBA(::UnityEngine::Vector4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUSTFILTER_SET_POSTERIZERGBA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Hue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUSTFILTER_GET_HUE_OFFSET))(this);
		}

		::System::Void set_Hue(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUSTFILTER_SET_HUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean DoParametersModifySource()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUSTFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET))(this);
		}

		::System::Single get_Value()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUSTFILTER_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_Brightness(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUSTFILTER_SET_BRIGHTNESS_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector4 get_BrightnessRGBA()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUSTFILTER_GET_BRIGHTNESSRGBA_OFFSET))(this);
		}

		::System::Void set_BrightnessRGBA(::UnityEngine::Vector4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUSTFILTER_SET_BRIGHTNESSRGBA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Brightness()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUSTFILTER_GET_BRIGHTNESS_OFFSET))(this);
		}

		::System::Void set_Opacity(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUSTFILTER_SET_OPACITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ContrastRGBA(::UnityEngine::Vector4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUSTFILTER_SET_CONTRASTRGBA_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::RenderTexture* RenderFilters(::UnityEngine::RenderTexture* FF234AD3F764F6AB)
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_COLORADJUSTFILTER_RENDERFILTERS_OFFSET))(this, FF234AD3F764F6AB);
		}
	};
}
