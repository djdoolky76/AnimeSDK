#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/ExtrudeFillBlendMode.h"
#include "unitysdk/ChocDino/UIFX/ExtrudeFillMode.h"
#include "unitysdk/ChocDino/UIFX/ExtrudeProjection.h"
#include "unitysdk/ChocDino/UIFX/FilterBase.h"
#include "unitysdk/ChocDino/UIFX/LongShadowCompositeMode.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace ChocDino::UIFX { class Extrude; }
namespace ChocDino::UIFX { class GradientTexture; }
namespace System { class String; }
namespace UnityEngine { class Gradient; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture; }

#define CHOCDINO_UIFX_EXTRUDEFILTER_CANAPPLYFILTER_OFFSET UNITYSDK_OFFSET(0xD7E6C00)
#define CHOCDINO_UIFX_EXTRUDEFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET UNITYSDK_OFFSET(0xD7E6FE0)
#define CHOCDINO_UIFX_EXTRUDEFILTER_GETDISPLAYSHADERPATH_OFFSET UNITYSDK_OFFSET(0xD7E5FE0)
#define CHOCDINO_UIFX_EXTRUDEFILTER_GETFILTERADJUSTSIZE_OFFSET UNITYSDK_OFFSET(0xD7E8280)
#define CHOCDINO_UIFX_EXTRUDEFILTER_GET_ANGLE_OFFSET UNITYSDK_OFFSET(0xD7E5FB0)
#define CHOCDINO_UIFX_EXTRUDEFILTER_GET_COLORBACK_OFFSET UNITYSDK_OFFSET(0xD7E6010)
#define CHOCDINO_UIFX_EXTRUDEFILTER_GET_COLORFRONT_OFFSET UNITYSDK_OFFSET(0xD7E7070)
#define CHOCDINO_UIFX_EXTRUDEFILTER_GET_COMPOSITEMODE_OFFSET UNITYSDK_OFFSET(0xD7E7460)
#define CHOCDINO_UIFX_EXTRUDEFILTER_GET_DISTANCE_OFFSET UNITYSDK_OFFSET(0xD7E5FA0)
#define CHOCDINO_UIFX_EXTRUDEFILTER_GET_FILLBLENDMODE_OFFSET UNITYSDK_OFFSET(0xD7E7620)
#define CHOCDINO_UIFX_EXTRUDEFILTER_GET_FILLMODE_OFFSET UNITYSDK_OFFSET(0xD7E8260)
#define CHOCDINO_UIFX_EXTRUDEFILTER_GET_GRADIENTTEXTURE_OFFSET UNITYSDK_OFFSET(0xD7E8250)
#define CHOCDINO_UIFX_EXTRUDEFILTER_GET_GRADIENT_OFFSET UNITYSDK_OFFSET(0xD7E5FC0)
#define CHOCDINO_UIFX_EXTRUDEFILTER_GET_ISPREVIEWSCROLL_OFFSET UNITYSDK_OFFSET(0xD7E5E90)
#define CHOCDINO_UIFX_EXTRUDEFILTER_GET_PERSPECTIVEDISTANCE_OFFSET UNITYSDK_OFFSET(0xD7E7200)
#define CHOCDINO_UIFX_EXTRUDEFILTER_GET_PROJECTION_OFFSET UNITYSDK_OFFSET(0xD7E5FD0)
#define CHOCDINO_UIFX_EXTRUDEFILTER_GET_REVERSEFILL_OFFSET UNITYSDK_OFFSET(0xD7E7140)
#define CHOCDINO_UIFX_EXTRUDEFILTER_GET_SCROLLSPEED_OFFSET UNITYSDK_OFFSET(0xD7E7150)
#define CHOCDINO_UIFX_EXTRUDEFILTER_GET_SOURCEALPHA_OFFSET UNITYSDK_OFFSET(0xD7E8270)
#define CHOCDINO_UIFX_EXTRUDEFILTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD7E6CB0)
#define CHOCDINO_UIFX_EXTRUDEFILTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD7E6E20)
#define CHOCDINO_UIFX_EXTRUDEFILTER_RENDERFILTERS_OFFSET UNITYSDK_OFFSET(0xD7E6060)
#define CHOCDINO_UIFX_EXTRUDEFILTER_RESETSCROLL_OFFSET UNITYSDK_OFFSET(0xD7E6F20)
#define CHOCDINO_UIFX_EXTRUDEFILTER_SETUPDISPLAYMATERIAL_OFFSET UNITYSDK_OFFSET(0xD7E72A0)
#define CHOCDINO_UIFX_EXTRUDEFILTER_SETUPFILTERPARAMS_OFFSET UNITYSDK_OFFSET(0xD7E60A0)
#define CHOCDINO_UIFX_EXTRUDEFILTER_SET_ANGLE_OFFSET UNITYSDK_OFFSET(0xD7E7080)
#define CHOCDINO_UIFX_EXTRUDEFILTER_SET_COLORBACK_OFFSET UNITYSDK_OFFSET(0xD7E6030)
#define CHOCDINO_UIFX_EXTRUDEFILTER_SET_COLORFRONT_OFFSET UNITYSDK_OFFSET(0xD7E7110)
#define CHOCDINO_UIFX_EXTRUDEFILTER_SET_COMPOSITEMODE_OFFSET UNITYSDK_OFFSET(0xD7E7170)
#define CHOCDINO_UIFX_EXTRUDEFILTER_SET_DISTANCE_OFFSET UNITYSDK_OFFSET(0xD7E7210)
#define CHOCDINO_UIFX_EXTRUDEFILTER_SET_FILLBLENDMODE_OFFSET UNITYSDK_OFFSET(0xD7E7500)
#define CHOCDINO_UIFX_EXTRUDEFILTER_SET_FILLMODE_OFFSET UNITYSDK_OFFSET(0xD7E6BF0)
#define CHOCDINO_UIFX_EXTRUDEFILTER_SET_GRADIENTTEXTURE_OFFSET UNITYSDK_OFFSET(0xD7E7160)
#define CHOCDINO_UIFX_EXTRUDEFILTER_SET_GRADIENT_OFFSET UNITYSDK_OFFSET(0xD7E6020)
#define CHOCDINO_UIFX_EXTRUDEFILTER_SET_ISPREVIEWSCROLL_OFFSET UNITYSDK_OFFSET(0xD7E7060)
#define CHOCDINO_UIFX_EXTRUDEFILTER_SET_PERSPECTIVEDISTANCE_OFFSET UNITYSDK_OFFSET(0xD7E7590)
#define CHOCDINO_UIFX_EXTRUDEFILTER_SET_PROJECTION_OFFSET UNITYSDK_OFFSET(0xD7E6F50)
#define CHOCDINO_UIFX_EXTRUDEFILTER_SET_REVERSEFILL_OFFSET UNITYSDK_OFFSET(0xD7E7810)
#define CHOCDINO_UIFX_EXTRUDEFILTER_SET_SCROLLSPEED_OFFSET UNITYSDK_OFFSET(0xD7E5F10)
#define CHOCDINO_UIFX_EXTRUDEFILTER_SET_SOURCEALPHA_OFFSET UNITYSDK_OFFSET(0xD7E7470)
#define CHOCDINO_UIFX_EXTRUDEFILTER_UPDATE_OFFSET UNITYSDK_OFFSET(0xD7E5EA0)
#define CHOCDINO_UIFX_EXTRUDEFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7E7630)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int ExtrudeFilter_TypeDefinitionIndex = 57828;

	class ExtrudeFilter : public ::ChocDino::UIFX::FilterBase
	{
	public:
		// static const ::System::String* DisplayShaderPath; // 0x0
		::ChocDino::UIFX::ExtrudeProjection _projection; // 0x1A8
		::System::Single _angle; // 0x1AC
		::System::Single _perspectiveDistance; // 0x1B0
		::System::Single _distance; // 0x1B4
		::ChocDino::UIFX::ExtrudeFillMode _fillMode; // 0x1B8
		::UnityEngine::Color _colorFront; // 0x1BC
		::UnityEngine::Color _colorBack; // 0x1CC
		::System::Byte _padding0[0x4];
		::UnityEngine::Texture* _gradientTexture; // 0x1E0
		::UnityEngine::Gradient* _gradient; // 0x1E8
		::System::Single _scrollSpeed; // 0x1F0
		::System::Boolean _reverseFill; // 0x1F4
		::System::Byte _padding1[0x3];
		::ChocDino::UIFX::ExtrudeFillBlendMode _fillBlendMode; // 0x1F8
		::System::Single _sourceAlpha; // 0x1FC
		::ChocDino::UIFX::LongShadowCompositeMode _compositeMode; // 0x200
		::System::Boolean _IsPreviewScroll_k__BackingField; // 0x204
		::System::Byte _padding2[0x3];
		::ChocDino::UIFX::GradientTexture* _textureFromGradient; // 0x208
		::ChocDino::UIFX::Extrude* _effect; // 0x210
		::System::Single _scroll; // 0x218

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsPreviewScroll()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_GET_ISPREVIEWSCROLL_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_UPDATE_OFFSET))(this);
		}

		::System::Void set_ScrollSpeed(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_SET_SCROLLSPEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Distance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_GET_DISTANCE_OFFSET))(this);
		}

		::System::Single get_Angle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_GET_ANGLE_OFFSET))(this);
		}

		::UnityEngine::Gradient* get_Gradient()
		{
			return ((::UnityEngine::Gradient*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_GET_GRADIENT_OFFSET))(this);
		}

		::ChocDino::UIFX::ExtrudeProjection get_Projection()
		{
			return ((::ChocDino::UIFX::ExtrudeProjection(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_GET_PROJECTION_OFFSET))(this);
		}

		::System::String* GetDisplayShaderPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_GETDISPLAYSHADERPATH_OFFSET))(this);
		}

		::UnityEngine::Color get_ColorBack()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_GET_COLORBACK_OFFSET))(this);
		}

		::System::Void set_Gradient(::UnityEngine::Gradient* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Gradient*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_SET_GRADIENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ColorBack(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_SET_COLORBACK_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::RenderTexture* RenderFilters(::UnityEngine::RenderTexture* FF234AD3F764F6AB)
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_RENDERFILTERS_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Void set_FillMode(::ChocDino::UIFX::ExtrudeFillMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::ExtrudeFillMode))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_SET_FILLMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean CanApplyFilter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_CANAPPLYFILTER_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_ONENABLE_OFFSET))(this);
		}

		::System::Void set_Projection(::ChocDino::UIFX::ExtrudeProjection E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::ExtrudeProjection))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_SET_PROJECTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean DoParametersModifySource()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET))(this);
		}

		::System::Void set_IsPreviewScroll(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_SET_ISPREVIEWSCROLL_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Color get_ColorFront()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_GET_COLORFRONT_OFFSET))(this);
		}

		::System::Void set_Angle(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_SET_ANGLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ColorFront(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_SET_COLORFRONT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_ReverseFill()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_GET_REVERSEFILL_OFFSET))(this);
		}

		::System::Single get_ScrollSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_GET_SCROLLSPEED_OFFSET))(this);
		}

		::System::Void set_GradientTexture(::UnityEngine::Texture* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_SET_GRADIENTTEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CompositeMode(::ChocDino::UIFX::LongShadowCompositeMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::LongShadowCompositeMode))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_SET_COMPOSITEMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_PerspectiveDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_GET_PERSPECTIVEDISTANCE_OFFSET))(this);
		}

		::System::Void set_Distance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_SET_DISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ResetScroll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_RESETSCROLL_OFFSET))(this);
		}

		::System::Void SetupDisplayMaterial(::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::Texture* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_SETUPDISPLAYMATERIAL_OFFSET))(this, FF234AD3F764F6AB, EA4F97DD668BF1E6);
		}

		::ChocDino::UIFX::LongShadowCompositeMode get_CompositeMode()
		{
			return ((::ChocDino::UIFX::LongShadowCompositeMode(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_GET_COMPOSITEMODE_OFFSET))(this);
		}

		::System::Void set_SourceAlpha(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_SET_SOURCEALPHA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FillBlendMode(::ChocDino::UIFX::ExtrudeFillBlendMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::ExtrudeFillBlendMode))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_SET_FILLBLENDMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PerspectiveDistance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_SET_PERSPECTIVEDISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::ChocDino::UIFX::ExtrudeFillBlendMode get_FillBlendMode()
		{
			return ((::ChocDino::UIFX::ExtrudeFillBlendMode(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_GET_FILLBLENDMODE_OFFSET))(this);
		}

		::System::Void set_ReverseFill(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_SET_REVERSEFILL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetupFilterParams()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_SETUPFILTERPARAMS_OFFSET))(this);
		}

		::UnityEngine::Texture* get_GradientTexture()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_GET_GRADIENTTEXTURE_OFFSET))(this);
		}

		::ChocDino::UIFX::ExtrudeFillMode get_FillMode()
		{
			return ((::ChocDino::UIFX::ExtrudeFillMode(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_GET_FILLMODE_OFFSET))(this);
		}

		::System::Single get_SourceAlpha()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_GET_SOURCEALPHA_OFFSET))(this);
		}

		::System::Void GetFilterAdjustSize(::UnityEngine::Vector2Int& E3360F8366A889D5, ::UnityEngine::Vector2Int& B32D329DBA297DDC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int&, ::UnityEngine::Vector2Int&))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_GETFILTERADJUSTSIZE_OFFSET))(this, E3360F8366A889D5, B32D329DBA297DDC);
		}
	};
}
