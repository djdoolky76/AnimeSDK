#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/BlurDirectionalBlend.h"
#include "unitysdk/ChocDino/UIFX/BlurDirectionalSide.h"
#include "unitysdk/ChocDino/UIFX/BlurDirectionalWeighting.h"
#include "unitysdk/ChocDino/UIFX/FilterBase.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace ChocDino::UIFX { class BlurDirectionalFilter_BlurShader; }
namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture; }

#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET UNITYSDK_OFFSET(0xD7E9C60)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GETALPHA_OFFSET UNITYSDK_OFFSET(0xD7E9080)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GETDIRECTION_OFFSET UNITYSDK_OFFSET(0xD7E8830)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GETDISPLAYSHADERPATH_OFFSET UNITYSDK_OFFSET(0xD7E9B00)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GETFILTERADJUSTSIZE_OFFSET UNITYSDK_OFFSET(0xD7E8E00)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GET_ALPHACURVE_OFFSET UNITYSDK_OFFSET(0xD7E9070)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GET_ANGLE_OFFSET UNITYSDK_OFFSET(0xD7E99B0)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GET_APPLYALPHACURVE_OFFSET UNITYSDK_OFFSET(0xD7E90F0)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GET_BLEND_OFFSET UNITYSDK_OFFSET(0xD7E9BC0)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GET_DITHER_OFFSET UNITYSDK_OFFSET(0xD7E9900)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GET_INTENSITY_OFFSET UNITYSDK_OFFSET(0xD7E9D50)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0xD7E9AF0)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GET_POWER_OFFSET UNITYSDK_OFFSET(0xD7E99C0)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GET_SIDE_OFFSET UNITYSDK_OFFSET(0xD7E9060)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GET_TINTCOLOR_OFFSET UNITYSDK_OFFSET(0xD7E99A0)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GET_WEIGHTSPOWER_OFFSET UNITYSDK_OFFSET(0xD7E9860)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GET_WEIGHTS_OFFSET UNITYSDK_OFFSET(0xD7E9100)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD7E9330)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD7E9CE0)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_RENDERFILTERS_OFFSET UNITYSDK_OFFSET(0xD7E8680)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_SETUPDISPLAYMATERIAL_OFFSET UNITYSDK_OFFSET(0xD7E95C0)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_SET_ALPHACURVE_OFFSET UNITYSDK_OFFSET(0xD7E9560)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_SET_ANGLE_OFFSET UNITYSDK_OFFSET(0xD7E9BD0)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_SET_APPLYALPHACURVE_OFFSET UNITYSDK_OFFSET(0xD7E9450)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_SET_BLEND_OFFSET UNITYSDK_OFFSET(0xD7E94D0)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_SET_DITHER_OFFSET UNITYSDK_OFFSET(0xD7E9870)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_SET_INTENSITY_OFFSET UNITYSDK_OFFSET(0xD7E9A60)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_SET_LENGTH_OFFSET UNITYSDK_OFFSET(0xD7E99D0)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_SET_POWER_OFFSET UNITYSDK_OFFSET(0xD7E8FD0)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_SET_SIDE_OFFSET UNITYSDK_OFFSET(0xD7E92A0)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_SET_TINTCOLOR_OFFSET UNITYSDK_OFFSET(0xD7E8650)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_SET_WEIGHTSPOWER_OFFSET UNITYSDK_OFFSET(0xD7E9B30)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_SET_WEIGHTS_OFFSET UNITYSDK_OFFSET(0xD7E9910)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7E9110)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int BlurDirectionalFilter_TypeDefinitionIndex = 57837;

	class BlurDirectionalFilter : public ::ChocDino::UIFX::FilterBase
	{
	public:
		::System::Single _angle; // 0x1A8
		::System::Single _length; // 0x1AC
		::ChocDino::UIFX::BlurDirectionalWeighting _weights; // 0x1B0
		::System::Single _weightsPower; // 0x1B4
		::ChocDino::UIFX::BlurDirectionalSide _side; // 0x1B8
		::System::Single _dither; // 0x1BC
		::System::Boolean _applyAlphaCurve; // 0x1C0
		::System::Byte _padding0[0x7];
		::UnityEngine::AnimationCurve* _alphaCurve; // 0x1C8
		::UnityEngine::Color _tintColor; // 0x1D0
		::System::Single _power; // 0x1E0
		::System::Single _intensity; // 0x1E4
		::ChocDino::UIFX::BlurDirectionalBlend _blend; // 0x1E8
		::System::Byte _padding1[0x4];
		::ChocDino::UIFX::BlurDirectionalFilter_BlurShader* _blurShader; // 0x1F0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER__CTOR_OFFSET))(this);
		}

		::System::Void set_TintColor(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_SET_TINTCOLOR_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::RenderTexture* RenderFilters(::UnityEngine::RenderTexture* FF234AD3F764F6AB)
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_RENDERFILTERS_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Void GetFilterAdjustSize(::UnityEngine::Vector2Int& E3360F8366A889D5, ::UnityEngine::Vector2Int& B32D329DBA297DDC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int&, ::UnityEngine::Vector2Int&))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GETFILTERADJUSTSIZE_OFFSET))(this, E3360F8366A889D5, B32D329DBA297DDC);
		}

		::System::Void set_Power(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_SET_POWER_OFFSET))(this, E195662459BB85EA);
		}

		::ChocDino::UIFX::BlurDirectionalSide get_Side()
		{
			return ((::ChocDino::UIFX::BlurDirectionalSide(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GET_SIDE_OFFSET))(this);
		}

		::UnityEngine::AnimationCurve* get_AlphaCurve()
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GET_ALPHACURVE_OFFSET))(this);
		}

		::System::Single GetAlpha()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GETALPHA_OFFSET))(this);
		}

		::System::Boolean get_ApplyAlphaCurve()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GET_APPLYALPHACURVE_OFFSET))(this);
		}

		::ChocDino::UIFX::BlurDirectionalWeighting get_Weights()
		{
			return ((::ChocDino::UIFX::BlurDirectionalWeighting(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GET_WEIGHTS_OFFSET))(this);
		}

		::UnityEngine::Vector2 GetDirection()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GETDIRECTION_OFFSET))(this);
		}

		::System::Void set_Side(::ChocDino::UIFX::BlurDirectionalSide E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::BlurDirectionalSide))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_SET_SIDE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_ONDISABLE_OFFSET))(this);
		}

		::System::Void set_ApplyAlphaCurve(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_SET_APPLYALPHACURVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Blend(::ChocDino::UIFX::BlurDirectionalBlend E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::BlurDirectionalBlend))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_SET_BLEND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AlphaCurve(::UnityEngine::AnimationCurve* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_SET_ALPHACURVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetupDisplayMaterial(::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::Texture* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_SETUPDISPLAYMATERIAL_OFFSET))(this, FF234AD3F764F6AB, EA4F97DD668BF1E6);
		}

		::System::Single get_WeightsPower()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GET_WEIGHTSPOWER_OFFSET))(this);
		}

		::System::Void set_Dither(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_SET_DITHER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Dither()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GET_DITHER_OFFSET))(this);
		}

		::System::Void set_Weights(::ChocDino::UIFX::BlurDirectionalWeighting E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::BlurDirectionalWeighting))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_SET_WEIGHTS_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Color get_TintColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GET_TINTCOLOR_OFFSET))(this);
		}

		::System::Single get_Angle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GET_ANGLE_OFFSET))(this);
		}

		::System::Single get_Power()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GET_POWER_OFFSET))(this);
		}

		::System::Void set_Length(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_SET_LENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Intensity(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_SET_INTENSITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Length()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GET_LENGTH_OFFSET))(this);
		}

		::System::String* GetDisplayShaderPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GETDISPLAYSHADERPATH_OFFSET))(this);
		}

		::System::Void set_WeightsPower(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_SET_WEIGHTSPOWER_OFFSET))(this, E195662459BB85EA);
		}

		::ChocDino::UIFX::BlurDirectionalBlend get_Blend()
		{
			return ((::ChocDino::UIFX::BlurDirectionalBlend(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GET_BLEND_OFFSET))(this);
		}

		::System::Void set_Angle(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_SET_ANGLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean DoParametersModifySource()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_ONENABLE_OFFSET))(this);
		}

		::System::Single get_Intensity()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_GET_INTENSITY_OFFSET))(this);
		}
	};
}
