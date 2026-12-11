#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/FillColorComposite.h"
#include "unitysdk/ChocDino/UIFX/FillColorMode.h"
#include "unitysdk/ChocDino/UIFX/FilterBase.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace UnityEngine { class Texture; }

#define CHOCDINO_UIFX_FILLCOLORFILTER_GETDISPLAYSHADERPATH_OFFSET UNITYSDK_OFFSET(0xD820740)
#define CHOCDINO_UIFX_FILLCOLORFILTER_GET_COLORA_OFFSET UNITYSDK_OFFSET(0xD821340)
#define CHOCDINO_UIFX_FILLCOLORFILTER_GET_COLORBIAS_OFFSET UNITYSDK_OFFSET(0xD820880)
#define CHOCDINO_UIFX_FILLCOLORFILTER_GET_COLORBL_OFFSET UNITYSDK_OFFSET(0xD820FB0)
#define CHOCDINO_UIFX_FILLCOLORFILTER_GET_COLORBR_OFFSET UNITYSDK_OFFSET(0xD820840)
#define CHOCDINO_UIFX_FILLCOLORFILTER_GET_COLORB_OFFSET UNITYSDK_OFFSET(0xD820830)
#define CHOCDINO_UIFX_FILLCOLORFILTER_GET_COLORSCALE_OFFSET UNITYSDK_OFFSET(0xD821000)
#define CHOCDINO_UIFX_FILLCOLORFILTER_GET_COLORTL_OFFSET UNITYSDK_OFFSET(0xD8208B0)
#define CHOCDINO_UIFX_FILLCOLORFILTER_GET_COLORTR_OFFSET UNITYSDK_OFFSET(0xD8208A0)
#define CHOCDINO_UIFX_FILLCOLORFILTER_GET_COLOR_OFFSET UNITYSDK_OFFSET(0xD8211A0)
#define CHOCDINO_UIFX_FILLCOLORFILTER_GET_COMPOSITE_OFFSET UNITYSDK_OFFSET(0xD820FF0)
#define CHOCDINO_UIFX_FILLCOLORFILTER_GET_MODE_OFFSET UNITYSDK_OFFSET(0xD820890)
#define CHOCDINO_UIFX_FILLCOLORFILTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD821100)
#define CHOCDINO_UIFX_FILLCOLORFILTER_SETUPDISPLAYMATERIAL_OFFSET UNITYSDK_OFFSET(0xD8208C0)
#define CHOCDINO_UIFX_FILLCOLORFILTER_SET_COLORA_OFFSET UNITYSDK_OFFSET(0xD8210A0)
#define CHOCDINO_UIFX_FILLCOLORFILTER_SET_COLORBIAS_OFFSET UNITYSDK_OFFSET(0xD821110)
#define CHOCDINO_UIFX_FILLCOLORFILTER_SET_COLORBL_OFFSET UNITYSDK_OFFSET(0xD820800)
#define CHOCDINO_UIFX_FILLCOLORFILTER_SET_COLORBR_OFFSET UNITYSDK_OFFSET(0xD820710)
#define CHOCDINO_UIFX_FILLCOLORFILTER_SET_COLORB_OFFSET UNITYSDK_OFFSET(0xD8206E0)
#define CHOCDINO_UIFX_FILLCOLORFILTER_SET_COLORSCALE_OFFSET UNITYSDK_OFFSET(0xD820770)
#define CHOCDINO_UIFX_FILLCOLORFILTER_SET_COLORTL_OFFSET UNITYSDK_OFFSET(0xD8210D0)
#define CHOCDINO_UIFX_FILLCOLORFILTER_SET_COLORTR_OFFSET UNITYSDK_OFFSET(0xD820850)
#define CHOCDINO_UIFX_FILLCOLORFILTER_SET_COLOR_OFFSET UNITYSDK_OFFSET(0xD820FC0)
#define CHOCDINO_UIFX_FILLCOLORFILTER_SET_COMPOSITE_OFFSET UNITYSDK_OFFSET(0xD821010)
#define CHOCDINO_UIFX_FILLCOLORFILTER_SET_MODE_OFFSET UNITYSDK_OFFSET(0xD8211B0)
#define CHOCDINO_UIFX_FILLCOLORFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD821240)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int FillColorFilter_TypeDefinitionIndex = 57955;

	class FillColorFilter : public ::ChocDino::UIFX::FilterBase
	{
	public:
		// static const ::System::String* BlendShaderPath; // 0x0
		::ChocDino::UIFX::FillColorMode _mode; // 0x1A8
		::UnityEngine::Color _color; // 0x1AC
		::UnityEngine::Color _colorA; // 0x1BC
		::UnityEngine::Color _colorB; // 0x1CC
		::UnityEngine::Color _colorTL; // 0x1DC
		::UnityEngine::Color _colorTR; // 0x1EC
		::UnityEngine::Color _colorBL; // 0x1FC
		::UnityEngine::Color _colorBR; // 0x20C
		::System::Single _colorScale; // 0x21C
		::System::Single _colorBias; // 0x220
		::ChocDino::UIFX::FillColorComposite _compositeMode; // 0x224

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLCOLORFILTER__CTOR_OFFSET))(this);
		}

		::System::Void set_ColorB(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLCOLORFILTER_SET_COLORB_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ColorBR(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLCOLORFILTER_SET_COLORBR_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* GetDisplayShaderPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLCOLORFILTER_GETDISPLAYSHADERPATH_OFFSET))(this);
		}

		::System::Void set_ColorScale(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLCOLORFILTER_SET_COLORSCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ColorBL(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLCOLORFILTER_SET_COLORBL_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Color get_ColorB()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLCOLORFILTER_GET_COLORB_OFFSET))(this);
		}

		::UnityEngine::Color get_ColorBR()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLCOLORFILTER_GET_COLORBR_OFFSET))(this);
		}

		::System::Void set_ColorTR(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLCOLORFILTER_SET_COLORTR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_ColorBias()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLCOLORFILTER_GET_COLORBIAS_OFFSET))(this);
		}

		::ChocDino::UIFX::FillColorMode get_Mode()
		{
			return ((::ChocDino::UIFX::FillColorMode(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLCOLORFILTER_GET_MODE_OFFSET))(this);
		}

		::UnityEngine::Color get_ColorTR()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLCOLORFILTER_GET_COLORTR_OFFSET))(this);
		}

		::UnityEngine::Color get_ColorTL()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLCOLORFILTER_GET_COLORTL_OFFSET))(this);
		}

		::System::Void SetupDisplayMaterial(::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::Texture* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLCOLORFILTER_SETUPDISPLAYMATERIAL_OFFSET))(this, FF234AD3F764F6AB, EA4F97DD668BF1E6);
		}

		::UnityEngine::Color get_ColorBL()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLCOLORFILTER_GET_COLORBL_OFFSET))(this);
		}

		::System::Void set_Color(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLCOLORFILTER_SET_COLOR_OFFSET))(this, E195662459BB85EA);
		}

		::ChocDino::UIFX::FillColorComposite get_Composite()
		{
			return ((::ChocDino::UIFX::FillColorComposite(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLCOLORFILTER_GET_COMPOSITE_OFFSET))(this);
		}

		::System::Single get_ColorScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLCOLORFILTER_GET_COLORSCALE_OFFSET))(this);
		}

		::System::Void set_Composite(::ChocDino::UIFX::FillColorComposite E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::FillColorComposite))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLCOLORFILTER_SET_COMPOSITE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ColorA(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLCOLORFILTER_SET_COLORA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ColorTL(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLCOLORFILTER_SET_COLORTL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLCOLORFILTER_ONENABLE_OFFSET))(this);
		}

		::System::Void set_ColorBias(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLCOLORFILTER_SET_COLORBIAS_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Color get_Color()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLCOLORFILTER_GET_COLOR_OFFSET))(this);
		}

		::System::Void set_Mode(::ChocDino::UIFX::FillColorMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::FillColorMode))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLCOLORFILTER_SET_MODE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Color get_ColorA()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILLCOLORFILTER_GET_COLORA_OFFSET))(this);
		}
	};
}
