#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/Downsample.h"
#include "unitysdk/ChocDino/UIFX/DropShadowMode.h"
#include "unitysdk/ChocDino/UIFX/FilterBase.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace ChocDino::UIFX { class BoxBlurReference; }
namespace ChocDino::UIFX { class ErodeDilate; }
namespace System { class String; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture; }

#define CHOCDINO_UIFX_DROPSHADOWFILTER_ANGLETOOFFSET_OFFSET UNITYSDK_OFFSET(0xD804260)
#define CHOCDINO_UIFX_DROPSHADOWFILTER_CANAPPLYFILTER_OFFSET UNITYSDK_OFFSET(0xD804BF0)
#define CHOCDINO_UIFX_DROPSHADOWFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET UNITYSDK_OFFSET(0xD804DD0)
#define CHOCDINO_UIFX_DROPSHADOWFILTER_GETDISPLAYSHADERPATH_OFFSET UNITYSDK_OFFSET(0xD803BD0)
#define CHOCDINO_UIFX_DROPSHADOWFILTER_GETFILTERADJUSTSIZE_OFFSET UNITYSDK_OFFSET(0xD804050)
#define CHOCDINO_UIFX_DROPSHADOWFILTER_GET_ANGLE_OFFSET UNITYSDK_OFFSET(0xD805300)
#define CHOCDINO_UIFX_DROPSHADOWFILTER_GET_BLUR_OFFSET UNITYSDK_OFFSET(0xD804BE0)
#define CHOCDINO_UIFX_DROPSHADOWFILTER_GET_COLOR_OFFSET UNITYSDK_OFFSET(0xD804BD0)
#define CHOCDINO_UIFX_DROPSHADOWFILTER_GET_DISTANCE_OFFSET UNITYSDK_OFFSET(0xD803C90)
#define CHOCDINO_UIFX_DROPSHADOWFILTER_GET_DOWNSAMPLE_OFFSET UNITYSDK_OFFSET(0xD803CA0)
#define CHOCDINO_UIFX_DROPSHADOWFILTER_GET_HARDNESS_OFFSET UNITYSDK_OFFSET(0xD804E20)
#define CHOCDINO_UIFX_DROPSHADOWFILTER_GET_MODE_OFFSET UNITYSDK_OFFSET(0xD804A40)
#define CHOCDINO_UIFX_DROPSHADOWFILTER_GET_SOURCEALPHA_OFFSET UNITYSDK_OFFSET(0xD803CB0)
#define CHOCDINO_UIFX_DROPSHADOWFILTER_GET_SPREAD_OFFSET UNITYSDK_OFFSET(0xD804AB0)
#define CHOCDINO_UIFX_DROPSHADOWFILTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD804AC0)
#define CHOCDINO_UIFX_DROPSHADOWFILTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD804A50)
#define CHOCDINO_UIFX_DROPSHADOWFILTER_RENDERFILTERS_OFFSET UNITYSDK_OFFSET(0xD804450)
#define CHOCDINO_UIFX_DROPSHADOWFILTER_SETUPDISPLAYMATERIAL_OFFSET UNITYSDK_OFFSET(0xD804E30)
#define CHOCDINO_UIFX_DROPSHADOWFILTER_SETUPFILTERPARAMS_OFFSET UNITYSDK_OFFSET(0xD803CC0)
#define CHOCDINO_UIFX_DROPSHADOWFILTER_SET_ANGLE_OFFSET UNITYSDK_OFFSET(0xD803FC0)
#define CHOCDINO_UIFX_DROPSHADOWFILTER_SET_BLUR_OFFSET UNITYSDK_OFFSET(0xD803A00)
#define CHOCDINO_UIFX_DROPSHADOWFILTER_SET_COLOR_OFFSET UNITYSDK_OFFSET(0xD8039D0)
#define CHOCDINO_UIFX_DROPSHADOWFILTER_SET_DISTANCE_OFFSET UNITYSDK_OFFSET(0xD804D40)
#define CHOCDINO_UIFX_DROPSHADOWFILTER_SET_DOWNSAMPLE_OFFSET UNITYSDK_OFFSET(0xD803A90)
#define CHOCDINO_UIFX_DROPSHADOWFILTER_SET_HARDNESS_OFFSET UNITYSDK_OFFSET(0xD803C00)
#define CHOCDINO_UIFX_DROPSHADOWFILTER_SET_MODE_OFFSET UNITYSDK_OFFSET(0xD804CB0)
#define CHOCDINO_UIFX_DROPSHADOWFILTER_SET_SOURCEALPHA_OFFSET UNITYSDK_OFFSET(0xD803B20)
#define CHOCDINO_UIFX_DROPSHADOWFILTER_SET_SPREAD_OFFSET UNITYSDK_OFFSET(0xD804B40)
#define CHOCDINO_UIFX_DROPSHADOWFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD805230)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int DropShadowFilter_TypeDefinitionIndex = 57891;

	class DropShadowFilter : public ::ChocDino::UIFX::FilterBase
	{
	public:
		// static const ::System::String* BlendDropShadowShaderPath; // 0x0
		::ChocDino::UIFX::Downsample _downSample; // 0x1A8
		::System::Single _blur; // 0x1AC
		::System::Single _sourceAlpha; // 0x1B0
		::System::Single _angle; // 0x1B4
		::System::Single _distance; // 0x1B8
		::System::Single _spread; // 0x1BC
		::System::Single _hardness; // 0x1C0
		::UnityEngine::Color _color; // 0x1C4
		::ChocDino::UIFX::DropShadowMode _mode; // 0x1D4
		::ChocDino::UIFX::BoxBlurReference* _blurfx; // 0x1D8
		::ChocDino::UIFX::ErodeDilate* _erodeDilate; // 0x1E0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DROPSHADOWFILTER__CTOR_OFFSET))(this);
		}

		::System::Void set_Color(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DROPSHADOWFILTER_SET_COLOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Blur(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DROPSHADOWFILTER_SET_BLUR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Downsample(::ChocDino::UIFX::Downsample E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::Downsample))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DROPSHADOWFILTER_SET_DOWNSAMPLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SourceAlpha(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DROPSHADOWFILTER_SET_SOURCEALPHA_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* GetDisplayShaderPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DROPSHADOWFILTER_GETDISPLAYSHADERPATH_OFFSET))(this);
		}

		::System::Void set_Hardness(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DROPSHADOWFILTER_SET_HARDNESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Distance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DROPSHADOWFILTER_GET_DISTANCE_OFFSET))(this);
		}

		::ChocDino::UIFX::Downsample get_Downsample()
		{
			return ((::ChocDino::UIFX::Downsample(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DROPSHADOWFILTER_GET_DOWNSAMPLE_OFFSET))(this);
		}

		::System::Single get_SourceAlpha()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DROPSHADOWFILTER_GET_SOURCEALPHA_OFFSET))(this);
		}

		::System::Void SetupFilterParams()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DROPSHADOWFILTER_SETUPFILTERPARAMS_OFFSET))(this);
		}

		::System::Void set_Angle(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DROPSHADOWFILTER_SET_ANGLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void GetFilterAdjustSize(::UnityEngine::Vector2Int& E3360F8366A889D5, ::UnityEngine::Vector2Int& B32D329DBA297DDC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int&, ::UnityEngine::Vector2Int&))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DROPSHADOWFILTER_GETFILTERADJUSTSIZE_OFFSET))(this, E3360F8366A889D5, B32D329DBA297DDC);
		}

		::UnityEngine::RenderTexture* RenderFilters(::UnityEngine::RenderTexture* FF234AD3F764F6AB)
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DROPSHADOWFILTER_RENDERFILTERS_OFFSET))(this, FF234AD3F764F6AB);
		}

		::ChocDino::UIFX::DropShadowMode get_Mode()
		{
			return ((::ChocDino::UIFX::DropShadowMode(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DROPSHADOWFILTER_GET_MODE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DROPSHADOWFILTER_ONENABLE_OFFSET))(this);
		}

		::System::Single get_Spread()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DROPSHADOWFILTER_GET_SPREAD_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DROPSHADOWFILTER_ONDISABLE_OFFSET))(this);
		}

		::System::Void set_Spread(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DROPSHADOWFILTER_SET_SPREAD_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Color get_Color()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DROPSHADOWFILTER_GET_COLOR_OFFSET))(this);
		}

		::System::Single get_Blur()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DROPSHADOWFILTER_GET_BLUR_OFFSET))(this);
		}

		static ::UnityEngine::Vector2 AngleToOffset(::System::Single F94EBBF50F4E7D67, ::UnityEngine::Vector2 BE6B880A8A179B1B)
		{
			return ((::UnityEngine::Vector2(*)(::System::Single, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DROPSHADOWFILTER_ANGLETOOFFSET_OFFSET))(F94EBBF50F4E7D67, BE6B880A8A179B1B);
		}

		::System::Boolean CanApplyFilter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DROPSHADOWFILTER_CANAPPLYFILTER_OFFSET))(this);
		}

		::System::Void set_Mode(::ChocDino::UIFX::DropShadowMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::DropShadowMode))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DROPSHADOWFILTER_SET_MODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Distance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DROPSHADOWFILTER_SET_DISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean DoParametersModifySource()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DROPSHADOWFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET))(this);
		}

		::System::Single get_Hardness()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DROPSHADOWFILTER_GET_HARDNESS_OFFSET))(this);
		}

		::System::Void SetupDisplayMaterial(::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::Texture* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DROPSHADOWFILTER_SETUPDISPLAYMATERIAL_OFFSET))(this, FF234AD3F764F6AB, EA4F97DD668BF1E6);
		}

		::System::Single get_Angle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DROPSHADOWFILTER_GET_ANGLE_OFFSET))(this);
		}
	};
}
