#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/FilterBase.h"
#include "unitysdk/ChocDino/UIFX/FilterSourceArea.h"
#include "unitysdk/ChocDino/UIFX/FrameCornerShape.h"
#include "unitysdk/ChocDino/UIFX/FrameFillMode.h"
#include "unitysdk/ChocDino/UIFX/FrameGradientShape.h"
#include "unitysdk/ChocDino/UIFX/FrameRoundCornerMode.h"
#include "unitysdk/ChocDino/UIFX/FrameShape.h"
#include "unitysdk/ChocDino/UIFX/RectCorners.h"
#include "unitysdk/ChocDino/UIFX/RectEdge.h"
#include "unitysdk/ChocDino/UIFX/RectPadToEdge.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace ChocDino::UIFX { class GradientTexture; }
namespace System { class String; }
namespace UnityEngine { class Gradient; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine { class Texture; }

#define CHOCDINO_UIFX_FRAMEFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET UNITYSDK_OFFSET(0xD7EB230)
#define CHOCDINO_UIFX_FRAMEFILTER_GETDISPLAYSHADERPATH_OFFSET UNITYSDK_OFFSET(0xD7EB0D0)
#define CHOCDINO_UIFX_FRAMEFILTER_GETFILTERADJUSTSIZE_OFFSET UNITYSDK_OFFSET(0xD7EA330)
#define CHOCDINO_UIFX_FRAMEFILTER_GET_BORDERCOLOR_OFFSET UNITYSDK_OFFSET(0xD7EB130)
#define CHOCDINO_UIFX_FRAMEFILTER_GET_BORDERFILLMODE_OFFSET UNITYSDK_OFFSET(0xD7EA1A0)
#define CHOCDINO_UIFX_FRAMEFILTER_GET_BORDERGRADIENTLINEARANGLE_OFFSET UNITYSDK_OFFSET(0xD7EB630)
#define CHOCDINO_UIFX_FRAMEFILTER_GET_BORDERGRADIENTRADIALRADIUS_OFFSET UNITYSDK_OFFSET(0xD7ED090)
#define CHOCDINO_UIFX_FRAMEFILTER_GET_BORDERGRADIENTSHAPE_OFFSET UNITYSDK_OFFSET(0xD7EB760)
#define CHOCDINO_UIFX_FRAMEFILTER_GET_BORDERGRADIENT_OFFSET UNITYSDK_OFFSET(0xD7EB280)
#define CHOCDINO_UIFX_FRAMEFILTER_GET_BORDERSIZE_OFFSET UNITYSDK_OFFSET(0xD7EB2C0)
#define CHOCDINO_UIFX_FRAMEFILTER_GET_BORDERSOFTNESS_OFFSET UNITYSDK_OFFSET(0xD7E9FA0)
#define CHOCDINO_UIFX_FRAMEFILTER_GET_BORDERTEXTURE_OFFSET UNITYSDK_OFFSET(0xD7EB920)
#define CHOCDINO_UIFX_FRAMEFILTER_GET_COLOR_OFFSET UNITYSDK_OFFSET(0xD7EB570)
#define CHOCDINO_UIFX_FRAMEFILTER_GET_CUTOUTSOURCE_OFFSET UNITYSDK_OFFSET(0xD7EB9A0)
#define CHOCDINO_UIFX_FRAMEFILTER_GET_FILLMODE_OFFSET UNITYSDK_OFFSET(0xD7EA100)
#define CHOCDINO_UIFX_FRAMEFILTER_GET_GRADIENTLINEARANGLE_OFFSET UNITYSDK_OFFSET(0xD7E9F90)
#define CHOCDINO_UIFX_FRAMEFILTER_GET_GRADIENTRADIALRADIUS_OFFSET UNITYSDK_OFFSET(0xD7EB9B0)
#define CHOCDINO_UIFX_FRAMEFILTER_GET_GRADIENTSHAPE_OFFSET UNITYSDK_OFFSET(0xD7EB710)
#define CHOCDINO_UIFX_FRAMEFILTER_GET_GRADIENT_OFFSET UNITYSDK_OFFSET(0xD7EA060)
#define CHOCDINO_UIFX_FRAMEFILTER_GET_RADIUSPADDING_OFFSET UNITYSDK_OFFSET(0xD7EA0F0)
#define CHOCDINO_UIFX_FRAMEFILTER_GET_RECTCORNERSHAPE_OFFSET UNITYSDK_OFFSET(0xD7EA280)
#define CHOCDINO_UIFX_FRAMEFILTER_GET_RECTPADDING_OFFSET UNITYSDK_OFFSET(0xD7EA1B0)
#define CHOCDINO_UIFX_FRAMEFILTER_GET_RECTROUNDCORNERMODE_OFFSET UNITYSDK_OFFSET(0xD7E9F80)
#define CHOCDINO_UIFX_FRAMEFILTER_GET_RECTROUNDCORNERSVALUE_OFFSET UNITYSDK_OFFSET(0xD7ED0A0)
#define CHOCDINO_UIFX_FRAMEFILTER_GET_RECTROUNDCORNERS_OFFSET UNITYSDK_OFFSET(0xD7EB9C0)
#define CHOCDINO_UIFX_FRAMEFILTER_GET_RECTTOEDGE_OFFSET UNITYSDK_OFFSET(0xD7EAAE0)
#define CHOCDINO_UIFX_FRAMEFILTER_GET_SHAPE_OFFSET UNITYSDK_OFFSET(0xD7EBA30)
#define CHOCDINO_UIFX_FRAMEFILTER_GET_SOFTNESS_OFFSET UNITYSDK_OFFSET(0xD7E9FB0)
#define CHOCDINO_UIFX_FRAMEFILTER_GET_SOURCEAREA_OFFSET UNITYSDK_OFFSET(0xD7EA050)
#define CHOCDINO_UIFX_FRAMEFILTER_GET_TEXTURE_OFFSET UNITYSDK_OFFSET(0xD7EA320)
#define CHOCDINO_UIFX_FRAMEFILTER_HASSHAPEDCORNERS_OFFSET UNITYSDK_OFFSET(0xD7EB720)
#define CHOCDINO_UIFX_FRAMEFILTER_ISBORDERVISIBLE_OFFSET UNITYSDK_OFFSET(0xD7EAAB0)
#define CHOCDINO_UIFX_FRAMEFILTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD7EB930)
#define CHOCDINO_UIFX_FRAMEFILTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD7EAAF0)
#define CHOCDINO_UIFX_FRAMEFILTER_SETUPDISPLAYMATERIAL_OFFSET UNITYSDK_OFFSET(0xD7EBAA0)
#define CHOCDINO_UIFX_FRAMEFILTER_SET_BORDERCOLOR_OFFSET UNITYSDK_OFFSET(0xD7EB640)
#define CHOCDINO_UIFX_FRAMEFILTER_SET_BORDERFILLMODE_OFFSET UNITYSDK_OFFSET(0xD7EB450)
#define CHOCDINO_UIFX_FRAMEFILTER_SET_BORDERGRADIENTLINEARANGLE_OFFSET UNITYSDK_OFFSET(0xD7EB3C0)
#define CHOCDINO_UIFX_FRAMEFILTER_SET_BORDERGRADIENTRADIALRADIUS_OFFSET UNITYSDK_OFFSET(0xD7EB040)
#define CHOCDINO_UIFX_FRAMEFILTER_SET_BORDERGRADIENTSHAPE_OFFSET UNITYSDK_OFFSET(0xD7EA290)
#define CHOCDINO_UIFX_FRAMEFILTER_SET_BORDERGRADIENT_OFFSET UNITYSDK_OFFSET(0xD7EB9D0)
#define CHOCDINO_UIFX_FRAMEFILTER_SET_BORDERSIZE_OFFSET UNITYSDK_OFFSET(0xD7EAB60)
#define CHOCDINO_UIFX_FRAMEFILTER_SET_BORDERSOFTNESS_OFFSET UNITYSDK_OFFSET(0xD7EB580)
#define CHOCDINO_UIFX_FRAMEFILTER_SET_BORDERTEXTURE_OFFSET UNITYSDK_OFFSET(0xD7EB360)
#define CHOCDINO_UIFX_FRAMEFILTER_SET_COLOR_OFFSET UNITYSDK_OFFSET(0xD7EB290)
#define CHOCDINO_UIFX_FRAMEFILTER_SET_CUTOUTSOURCE_OFFSET UNITYSDK_OFFSET(0xD7EA070)
#define CHOCDINO_UIFX_FRAMEFILTER_SET_FILLMODE_OFFSET UNITYSDK_OFFSET(0xD7EB890)
#define CHOCDINO_UIFX_FRAMEFILTER_SET_GRADIENTLINEARANGLE_OFFSET UNITYSDK_OFFSET(0xD7EB1A0)
#define CHOCDINO_UIFX_FRAMEFILTER_SET_GRADIENTRADIALRADIUS_OFFSET UNITYSDK_OFFSET(0xD7EB800)
#define CHOCDINO_UIFX_FRAMEFILTER_SET_GRADIENTSHAPE_OFFSET UNITYSDK_OFFSET(0xD7E9FC0)
#define CHOCDINO_UIFX_FRAMEFILTER_SET_GRADIENT_OFFSET UNITYSDK_OFFSET(0xD7EB140)
#define CHOCDINO_UIFX_FRAMEFILTER_SET_RADIUSPADDING_OFFSET UNITYSDK_OFFSET(0xD7EB2D0)
#define CHOCDINO_UIFX_FRAMEFILTER_SET_RECTCORNERSHAPE_OFFSET UNITYSDK_OFFSET(0xD7EB770)
#define CHOCDINO_UIFX_FRAMEFILTER_SET_RECTPADDING_OFFSET UNITYSDK_OFFSET(0xD7EA250)
#define CHOCDINO_UIFX_FRAMEFILTER_SET_RECTROUNDCORNERMODE_OFFSET UNITYSDK_OFFSET(0xD7EA1C0)
#define CHOCDINO_UIFX_FRAMEFILTER_SET_RECTROUNDCORNERSVALUE_OFFSET UNITYSDK_OFFSET(0xD7EB4E0)
#define CHOCDINO_UIFX_FRAMEFILTER_SET_RECTROUNDCORNERS_OFFSET UNITYSDK_OFFSET(0xD7EB100)
#define CHOCDINO_UIFX_FRAMEFILTER_SET_RECTTOEDGE_OFFSET UNITYSDK_OFFSET(0xD7EB670)
#define CHOCDINO_UIFX_FRAMEFILTER_SET_SHAPE_OFFSET UNITYSDK_OFFSET(0xD7EAFB0)
#define CHOCDINO_UIFX_FRAMEFILTER_SET_SOFTNESS_OFFSET UNITYSDK_OFFSET(0xD7EAC10)
#define CHOCDINO_UIFX_FRAMEFILTER_SET_SOURCEAREA_OFFSET UNITYSDK_OFFSET(0xD7EA110)
#define CHOCDINO_UIFX_FRAMEFILTER_SET_TEXTURE_OFFSET UNITYSDK_OFFSET(0xD7EBA40)
#define CHOCDINO_UIFX_FRAMEFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7EACC0)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int FrameFilter_TypeDefinitionIndex = 57843;

	class FrameFilter : public ::ChocDino::UIFX::FilterBase
	{
	public:
		::ChocDino::UIFX::FrameShape _shape; // 0x1A8
		::ChocDino::UIFX::FrameFillMode _fillMode; // 0x1AC
		::UnityEngine::Color _color; // 0x1B0
		::UnityEngine::Texture* _texture; // 0x1C0
		::ChocDino::UIFX::FrameGradientShape _gradientShape; // 0x1C8
		::System::Byte _padding0[0x4];
		::UnityEngine::Gradient* _gradient; // 0x1D0
		::System::Single _gradientLinearAngle; // 0x1D8
		::System::Single _gradientRadialRadius; // 0x1DC
		::UnityEngine::Sprite* _sprite; // 0x1E0
		::System::Single _radiusPadding; // 0x1E8
		::ChocDino::UIFX::RectEdge _rectPadding; // 0x1EC
		::ChocDino::UIFX::RectPadToEdge _rectToEdge; // 0x1FC
		::ChocDino::UIFX::FrameCornerShape _rectCornerShape; // 0x200
		::ChocDino::UIFX::FrameRoundCornerMode _rectRoundCornerMode; // 0x204
		::System::Single _rectRoundCornersValue; // 0x208
		::ChocDino::UIFX::RectCorners _rectRoundCorners; // 0x20C
		::System::Single _softness; // 0x21C
		::System::Boolean _cutoutSource; // 0x220
		::System::Byte _padding1[0x3];
		::UnityEngine::Color _borderColor; // 0x224
		::ChocDino::UIFX::FrameFillMode _borderFillMode; // 0x234
		::UnityEngine::Texture* _borderTexture; // 0x238
		::ChocDino::UIFX::FrameGradientShape _borderGradientShape; // 0x240
		::System::Byte _padding2[0x4];
		::UnityEngine::Gradient* _borderGradient; // 0x248
		::System::Single _borderGradientLinearAngle; // 0x250
		::System::Single _borderGradientRadialRadius; // 0x254
		::System::Single _borderSize; // 0x258
		::System::Single _borderSoftness; // 0x25C
		::ChocDino::UIFX::GradientTexture* _textureFromGradient; // 0x260
		::ChocDino::UIFX::GradientTexture* _borderTextureFromGradient; // 0x268

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER__CTOR_OFFSET))(this);
		}

		::ChocDino::UIFX::FrameRoundCornerMode get_RectRoundCornerMode()
		{
			return ((::ChocDino::UIFX::FrameRoundCornerMode(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_GET_RECTROUNDCORNERMODE_OFFSET))(this);
		}

		::System::Single get_GradientLinearAngle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_GET_GRADIENTLINEARANGLE_OFFSET))(this);
		}

		::System::Single get_BorderSoftness()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_GET_BORDERSOFTNESS_OFFSET))(this);
		}

		::System::Single get_Softness()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_GET_SOFTNESS_OFFSET))(this);
		}

		::System::Void set_GradientShape(::ChocDino::UIFX::FrameGradientShape E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::FrameGradientShape))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_SET_GRADIENTSHAPE_OFFSET))(this, E195662459BB85EA);
		}

		::ChocDino::UIFX::FilterSourceArea get_SourceArea()
		{
			return ((::ChocDino::UIFX::FilterSourceArea(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_GET_SOURCEAREA_OFFSET))(this);
		}

		::UnityEngine::Gradient* get_Gradient()
		{
			return ((::UnityEngine::Gradient*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_GET_GRADIENT_OFFSET))(this);
		}

		::System::Void set_CutoutSource(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_SET_CUTOUTSOURCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_RadiusPadding()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_GET_RADIUSPADDING_OFFSET))(this);
		}

		::ChocDino::UIFX::FrameFillMode get_FillMode()
		{
			return ((::ChocDino::UIFX::FrameFillMode(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_GET_FILLMODE_OFFSET))(this);
		}

		::System::Void set_SourceArea(::ChocDino::UIFX::FilterSourceArea E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::FilterSourceArea))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_SET_SOURCEAREA_OFFSET))(this, E195662459BB85EA);
		}

		::ChocDino::UIFX::FrameFillMode get_BorderFillMode()
		{
			return ((::ChocDino::UIFX::FrameFillMode(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_GET_BORDERFILLMODE_OFFSET))(this);
		}

		::ChocDino::UIFX::RectEdge get_RectPadding()
		{
			return ((::ChocDino::UIFX::RectEdge(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_GET_RECTPADDING_OFFSET))(this);
		}

		::System::Void set_RectRoundCornerMode(::ChocDino::UIFX::FrameRoundCornerMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::FrameRoundCornerMode))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_SET_RECTROUNDCORNERMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RectPadding(::ChocDino::UIFX::RectEdge E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::RectEdge))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_SET_RECTPADDING_OFFSET))(this, E195662459BB85EA);
		}

		::ChocDino::UIFX::FrameCornerShape get_RectCornerShape()
		{
			return ((::ChocDino::UIFX::FrameCornerShape(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_GET_RECTCORNERSHAPE_OFFSET))(this);
		}

		::System::Void set_BorderGradientShape(::ChocDino::UIFX::FrameGradientShape E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::FrameGradientShape))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_SET_BORDERGRADIENTSHAPE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Texture* get_Texture()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_GET_TEXTURE_OFFSET))(this);
		}

		::System::Void GetFilterAdjustSize(::UnityEngine::Vector2Int& E3360F8366A889D5, ::UnityEngine::Vector2Int& B32D329DBA297DDC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int&, ::UnityEngine::Vector2Int&))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_GETFILTERADJUSTSIZE_OFFSET))(this, E3360F8366A889D5, B32D329DBA297DDC);
		}

		::ChocDino::UIFX::RectPadToEdge get_RectToEdge()
		{
			return ((::ChocDino::UIFX::RectPadToEdge(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_GET_RECTTOEDGE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_ONENABLE_OFFSET))(this);
		}

		::System::Void set_BorderSize(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_SET_BORDERSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Softness(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_SET_SOFTNESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsBorderVisible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_ISBORDERVISIBLE_OFFSET))(this);
		}

		::System::Void set_Shape(::ChocDino::UIFX::FrameShape E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::FrameShape))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_SET_SHAPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BorderGradientRadialRadius(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_SET_BORDERGRADIENTRADIALRADIUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* GetDisplayShaderPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_GETDISPLAYSHADERPATH_OFFSET))(this);
		}

		::System::Void set_RectRoundCorners(::ChocDino::UIFX::RectCorners E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::RectCorners))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_SET_RECTROUNDCORNERS_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Color get_BorderColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_GET_BORDERCOLOR_OFFSET))(this);
		}

		::System::Void set_Gradient(::UnityEngine::Gradient* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Gradient*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_SET_GRADIENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GradientLinearAngle(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_SET_GRADIENTLINEARANGLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean DoParametersModifySource()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET))(this);
		}

		::UnityEngine::Gradient* get_BorderGradient()
		{
			return ((::UnityEngine::Gradient*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_GET_BORDERGRADIENT_OFFSET))(this);
		}

		::System::Void set_Color(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_SET_COLOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_BorderSize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_GET_BORDERSIZE_OFFSET))(this);
		}

		::System::Void set_RadiusPadding(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_SET_RADIUSPADDING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BorderTexture(::UnityEngine::Texture* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_SET_BORDERTEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BorderGradientLinearAngle(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_SET_BORDERGRADIENTLINEARANGLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BorderFillMode(::ChocDino::UIFX::FrameFillMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::FrameFillMode))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_SET_BORDERFILLMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RectRoundCornersValue(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_SET_RECTROUNDCORNERSVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Color get_Color()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_GET_COLOR_OFFSET))(this);
		}

		::System::Void set_BorderSoftness(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_SET_BORDERSOFTNESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_BorderGradientLinearAngle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_GET_BORDERGRADIENTLINEARANGLE_OFFSET))(this);
		}

		::System::Void set_BorderColor(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_SET_BORDERCOLOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RectToEdge(::ChocDino::UIFX::RectPadToEdge E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::RectPadToEdge))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_SET_RECTTOEDGE_OFFSET))(this, E195662459BB85EA);
		}

		::ChocDino::UIFX::FrameGradientShape get_GradientShape()
		{
			return ((::ChocDino::UIFX::FrameGradientShape(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_GET_GRADIENTSHAPE_OFFSET))(this);
		}

		::System::Boolean HasShapedCorners()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_HASSHAPEDCORNERS_OFFSET))(this);
		}

		::ChocDino::UIFX::FrameGradientShape get_BorderGradientShape()
		{
			return ((::ChocDino::UIFX::FrameGradientShape(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_GET_BORDERGRADIENTSHAPE_OFFSET))(this);
		}

		::System::Void set_RectCornerShape(::ChocDino::UIFX::FrameCornerShape E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::FrameCornerShape))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_SET_RECTCORNERSHAPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GradientRadialRadius(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_SET_GRADIENTRADIALRADIUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FillMode(::ChocDino::UIFX::FrameFillMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::FrameFillMode))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_SET_FILLMODE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Texture* get_BorderTexture()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_GET_BORDERTEXTURE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_ONDISABLE_OFFSET))(this);
		}

		::System::Boolean get_CutoutSource()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_GET_CUTOUTSOURCE_OFFSET))(this);
		}

		::System::Single get_GradientRadialRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_GET_GRADIENTRADIALRADIUS_OFFSET))(this);
		}

		::ChocDino::UIFX::RectCorners get_RectRoundCorners()
		{
			return ((::ChocDino::UIFX::RectCorners(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_GET_RECTROUNDCORNERS_OFFSET))(this);
		}

		::System::Void set_BorderGradient(::UnityEngine::Gradient* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Gradient*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_SET_BORDERGRADIENT_OFFSET))(this, E195662459BB85EA);
		}

		::ChocDino::UIFX::FrameShape get_Shape()
		{
			return ((::ChocDino::UIFX::FrameShape(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_GET_SHAPE_OFFSET))(this);
		}

		::System::Void set_Texture(::UnityEngine::Texture* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_SET_TEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetupDisplayMaterial(::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::Texture* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_SETUPDISPLAYMATERIAL_OFFSET))(this, FF234AD3F764F6AB, EA4F97DD668BF1E6);
		}

		::System::Single get_BorderGradientRadialRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_GET_BORDERGRADIENTRADIALRADIUS_OFFSET))(this);
		}

		::System::Single get_RectRoundCornersValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FRAMEFILTER_GET_RECTROUNDCORNERSVALUE_OFFSET))(this);
		}
	};
}
