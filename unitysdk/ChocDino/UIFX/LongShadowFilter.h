#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/FilterBase.h"
#include "unitysdk/ChocDino/UIFX/LongShadowCompositeMode.h"
#include "unitysdk/ChocDino/UIFX/LongShadowMethod.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace ChocDino::UIFX { class DistanceMap; }
namespace ChocDino::UIFX { class LongShadow; }
namespace System { class String; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture; }

#define CHOCDINO_UIFX_LONGSHADOWFILTER_CANAPPLYFILTER_OFFSET UNITYSDK_OFFSET(0xD80C120)
#define CHOCDINO_UIFX_LONGSHADOWFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET UNITYSDK_OFFSET(0xD80B6D0)
#define CHOCDINO_UIFX_LONGSHADOWFILTER_GETDISPLAYSHADERPATH_OFFSET UNITYSDK_OFFSET(0xD80AC60)
#define CHOCDINO_UIFX_LONGSHADOWFILTER_GETFILTERADJUSTSIZE_OFFSET UNITYSDK_OFFSET(0xD80BAA0)
#define CHOCDINO_UIFX_LONGSHADOWFILTER_GET_ANGLE_OFFSET UNITYSDK_OFFSET(0xD80C020)
#define CHOCDINO_UIFX_LONGSHADOWFILTER_GET_COLORBACK_OFFSET UNITYSDK_OFFSET(0xD80C250)
#define CHOCDINO_UIFX_LONGSHADOWFILTER_GET_COLORFRONT_OFFSET UNITYSDK_OFFSET(0xD80ACC0)
#define CHOCDINO_UIFX_LONGSHADOWFILTER_GET_COMPOSITEMODE_OFFSET UNITYSDK_OFFSET(0xD80BB80)
#define CHOCDINO_UIFX_LONGSHADOWFILTER_GET_DISTANCE_OFFSET UNITYSDK_OFFSET(0xD80C030)
#define CHOCDINO_UIFX_LONGSHADOWFILTER_GET_METHOD_OFFSET UNITYSDK_OFFSET(0xD80C080)
#define CHOCDINO_UIFX_LONGSHADOWFILTER_GET_PIVOT_OFFSET UNITYSDK_OFFSET(0xD80BDF0)
#define CHOCDINO_UIFX_LONGSHADOWFILTER_GET_SOURCEALPHA_OFFSET UNITYSDK_OFFSET(0xD80C040)
#define CHOCDINO_UIFX_LONGSHADOWFILTER_GET_STEPSIZE_OFFSET UNITYSDK_OFFSET(0xD80BF30)
#define CHOCDINO_UIFX_LONGSHADOWFILTER_GET_USEBACKCOLOR_OFFSET UNITYSDK_OFFSET(0xD80BF20)
#define CHOCDINO_UIFX_LONGSHADOWFILTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD80BC20)
#define CHOCDINO_UIFX_LONGSHADOWFILTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD80BAF0)
#define CHOCDINO_UIFX_LONGSHADOWFILTER_RENDERFILTERS_OFFSET UNITYSDK_OFFSET(0xD80ACD0)
#define CHOCDINO_UIFX_LONGSHADOWFILTER_SETUPDISPLAYMATERIAL_OFFSET UNITYSDK_OFFSET(0xD80B7E0)
#define CHOCDINO_UIFX_LONGSHADOWFILTER_SETUPFILTERPARAMS_OFFSET UNITYSDK_OFFSET(0xD80AEF0)
#define CHOCDINO_UIFX_LONGSHADOWFILTER_SET_ANGLE_OFFSET UNITYSDK_OFFSET(0xD80BA10)
#define CHOCDINO_UIFX_LONGSHADOWFILTER_SET_COLORBACK_OFFSET UNITYSDK_OFFSET(0xD80C050)
#define CHOCDINO_UIFX_LONGSHADOWFILTER_SET_COLORFRONT_OFFSET UNITYSDK_OFFSET(0xD80AC90)
#define CHOCDINO_UIFX_LONGSHADOWFILTER_SET_COMPOSITEMODE_OFFSET UNITYSDK_OFFSET(0xD80C090)
#define CHOCDINO_UIFX_LONGSHADOWFILTER_SET_DISTANCE_OFFSET UNITYSDK_OFFSET(0xD80BE00)
#define CHOCDINO_UIFX_LONGSHADOWFILTER_SET_METHOD_OFFSET UNITYSDK_OFFSET(0xD80B750)
#define CHOCDINO_UIFX_LONGSHADOWFILTER_SET_PIVOT_OFFSET UNITYSDK_OFFSET(0xD80BD60)
#define CHOCDINO_UIFX_LONGSHADOWFILTER_SET_SOURCEALPHA_OFFSET UNITYSDK_OFFSET(0xD80BE90)
#define CHOCDINO_UIFX_LONGSHADOWFILTER_SET_STEPSIZE_OFFSET UNITYSDK_OFFSET(0xD80BB90)
#define CHOCDINO_UIFX_LONGSHADOWFILTER_SET_USEBACKCOLOR_OFFSET UNITYSDK_OFFSET(0xD80C1D0)
#define CHOCDINO_UIFX_LONGSHADOWFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD80BF40)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int LongShadowFilter_TypeDefinitionIndex = 57912;

	class LongShadowFilter : public ::ChocDino::UIFX::FilterBase
	{
	public:
		// static const ::System::String* DisplayShaderPath; // 0x0
		::ChocDino::UIFX::LongShadowMethod _method; // 0x1A8
		::System::Single _angle; // 0x1AC
		::System::Single _distance; // 0x1B0
		::System::Single _stepSize; // 0x1B4
		::System::Single _pivot; // 0x1B8
		::UnityEngine::Color _colorFront; // 0x1BC
		::System::Boolean _useBackColor; // 0x1CC
		::System::Byte _padding0[0x3];
		::UnityEngine::Color _colorBack; // 0x1D0
		::System::Single _sourceAlpha; // 0x1E0
		::ChocDino::UIFX::LongShadowCompositeMode _compositeMode; // 0x1E4
		::ChocDino::UIFX::LongShadow* _effect; // 0x1E8
		::ChocDino::UIFX::DistanceMap* _distanceMap; // 0x1F0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOWFILTER__CTOR_OFFSET))(this);
		}

		::System::String* GetDisplayShaderPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOWFILTER_GETDISPLAYSHADERPATH_OFFSET))(this);
		}

		::System::Void set_ColorFront(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOWFILTER_SET_COLORFRONT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Color get_ColorFront()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOWFILTER_GET_COLORFRONT_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* RenderFilters(::UnityEngine::RenderTexture* FF234AD3F764F6AB)
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOWFILTER_RENDERFILTERS_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Boolean DoParametersModifySource()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOWFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET))(this);
		}

		::System::Void set_Method(::ChocDino::UIFX::LongShadowMethod E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::LongShadowMethod))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOWFILTER_SET_METHOD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetupDisplayMaterial(::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::Texture* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOWFILTER_SETUPDISPLAYMATERIAL_OFFSET))(this, FF234AD3F764F6AB, EA4F97DD668BF1E6);
		}

		::System::Void set_Angle(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOWFILTER_SET_ANGLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetupFilterParams()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOWFILTER_SETUPFILTERPARAMS_OFFSET))(this);
		}

		::System::Void GetFilterAdjustSize(::UnityEngine::Vector2Int& E3360F8366A889D5, ::UnityEngine::Vector2Int& B32D329DBA297DDC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int&, ::UnityEngine::Vector2Int&))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOWFILTER_GETFILTERADJUSTSIZE_OFFSET))(this, E3360F8366A889D5, B32D329DBA297DDC);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOWFILTER_ONENABLE_OFFSET))(this);
		}

		::ChocDino::UIFX::LongShadowCompositeMode get_CompositeMode()
		{
			return ((::ChocDino::UIFX::LongShadowCompositeMode(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOWFILTER_GET_COMPOSITEMODE_OFFSET))(this);
		}

		::System::Void set_StepSize(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOWFILTER_SET_STEPSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOWFILTER_ONDISABLE_OFFSET))(this);
		}

		::System::Void set_Pivot(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOWFILTER_SET_PIVOT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Pivot()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOWFILTER_GET_PIVOT_OFFSET))(this);
		}

		::System::Void set_Distance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOWFILTER_SET_DISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SourceAlpha(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOWFILTER_SET_SOURCEALPHA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_UseBackColor()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOWFILTER_GET_USEBACKCOLOR_OFFSET))(this);
		}

		::System::Single get_StepSize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOWFILTER_GET_STEPSIZE_OFFSET))(this);
		}

		::System::Single get_Angle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOWFILTER_GET_ANGLE_OFFSET))(this);
		}

		::System::Single get_Distance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOWFILTER_GET_DISTANCE_OFFSET))(this);
		}

		::System::Single get_SourceAlpha()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOWFILTER_GET_SOURCEALPHA_OFFSET))(this);
		}

		::System::Void set_ColorBack(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOWFILTER_SET_COLORBACK_OFFSET))(this, E195662459BB85EA);
		}

		::ChocDino::UIFX::LongShadowMethod get_Method()
		{
			return ((::ChocDino::UIFX::LongShadowMethod(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOWFILTER_GET_METHOD_OFFSET))(this);
		}

		::System::Void set_CompositeMode(::ChocDino::UIFX::LongShadowCompositeMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::LongShadowCompositeMode))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOWFILTER_SET_COMPOSITEMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean CanApplyFilter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOWFILTER_CANAPPLYFILTER_OFFSET))(this);
		}

		::System::Void set_UseBackColor(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOWFILTER_SET_USEBACKCOLOR_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Color get_ColorBack()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOWFILTER_GET_COLORBACK_OFFSET))(this);
		}
	};
}
