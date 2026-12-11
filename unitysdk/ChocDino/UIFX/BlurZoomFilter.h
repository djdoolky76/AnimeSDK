#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/BlurDirectionalBlend.h"
#include "unitysdk/ChocDino/UIFX/BlurDirectionalSide.h"
#include "unitysdk/ChocDino/UIFX/BlurDirectionalWeighting.h"
#include "unitysdk/ChocDino/UIFX/FilterBase.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace ChocDino::UIFX { class BlurZoomFilter_BlurShader; }
namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture; }

#define CHOCDINO_UIFX_BLURZOOMFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET UNITYSDK_OFFSET(0xD7FFA60)
#define CHOCDINO_UIFX_BLURZOOMFILTER_GETALPHA_OFFSET UNITYSDK_OFFSET(0xD7FF920)
#define CHOCDINO_UIFX_BLURZOOMFILTER_GETDISPLAYSHADERPATH_OFFSET UNITYSDK_OFFSET(0xD7FEDC0)
#define CHOCDINO_UIFX_BLURZOOMFILTER_GETFILTERADJUSTSIZE_OFFSET UNITYSDK_OFFSET(0xD7FFCF0)
#define CHOCDINO_UIFX_BLURZOOMFILTER_GET_ALPHACURVE_OFFSET UNITYSDK_OFFSET(0xD7FF5B0)
#define CHOCDINO_UIFX_BLURZOOMFILTER_GET_APPLYALPHACURVE_OFFSET UNITYSDK_OFFSET(0xD7FEC80)
#define CHOCDINO_UIFX_BLURZOOMFILTER_GET_BLEND_OFFSET UNITYSDK_OFFSET(0xD7FFAE0)
#define CHOCDINO_UIFX_BLURZOOMFILTER_GET_CENTER_OFFSET UNITYSDK_OFFSET(0xD7FF480)
#define CHOCDINO_UIFX_BLURZOOMFILTER_GET_DITHER_OFFSET UNITYSDK_OFFSET(0xD8001D0)
#define CHOCDINO_UIFX_BLURZOOMFILTER_GET_INTENSITY_OFFSET UNITYSDK_OFFSET(0xD7FFCE0)
#define CHOCDINO_UIFX_BLURZOOMFILTER_GET_POWER_OFFSET UNITYSDK_OFFSET(0xD7FF6D0)
#define CHOCDINO_UIFX_BLURZOOMFILTER_GET_SCALE_OFFSET UNITYSDK_OFFSET(0xD7FFAF0)
#define CHOCDINO_UIFX_BLURZOOMFILTER_GET_SIDE_OFFSET UNITYSDK_OFFSET(0xD7FEBD0)
#define CHOCDINO_UIFX_BLURZOOMFILTER_GET_TINTCOLOR_OFFSET UNITYSDK_OFFSET(0xD7FEBE0)
#define CHOCDINO_UIFX_BLURZOOMFILTER_GET_WEIGHTSPOWER_OFFSET UNITYSDK_OFFSET(0xD7FFA50)
#define CHOCDINO_UIFX_BLURZOOMFILTER_GET_WEIGHTS_OFFSET UNITYSDK_OFFSET(0xD7FED20)
#define CHOCDINO_UIFX_BLURZOOMFILTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD7FF6E0)
#define CHOCDINO_UIFX_BLURZOOMFILTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD7FF9F0)
#define CHOCDINO_UIFX_BLURZOOMFILTER_RENDERFILTERS_OFFSET UNITYSDK_OFFSET(0xD7FEDF0)
#define CHOCDINO_UIFX_BLURZOOMFILTER_SETUPDISPLAYMATERIAL_OFFSET UNITYSDK_OFFSET(0xD800280)
#define CHOCDINO_UIFX_BLURZOOMFILTER_SET_ALPHACURVE_OFFSET UNITYSDK_OFFSET(0xD7FF990)
#define CHOCDINO_UIFX_BLURZOOMFILTER_SET_APPLYALPHACURVE_OFFSET UNITYSDK_OFFSET(0xD7FF5C0)
#define CHOCDINO_UIFX_BLURZOOMFILTER_SET_BLEND_OFFSET UNITYSDK_OFFSET(0xD7FF520)
#define CHOCDINO_UIFX_BLURZOOMFILTER_SET_CENTER_OFFSET UNITYSDK_OFFSET(0xD8001E0)
#define CHOCDINO_UIFX_BLURZOOMFILTER_SET_DITHER_OFFSET UNITYSDK_OFFSET(0xD7FF800)
#define CHOCDINO_UIFX_BLURZOOMFILTER_SET_INTENSITY_OFFSET UNITYSDK_OFFSET(0xD7FEBF0)
#define CHOCDINO_UIFX_BLURZOOMFILTER_SET_POWER_OFFSET UNITYSDK_OFFSET(0xD7FEC90)
#define CHOCDINO_UIFX_BLURZOOMFILTER_SET_SCALE_OFFSET UNITYSDK_OFFSET(0xD7FED30)
#define CHOCDINO_UIFX_BLURZOOMFILTER_SET_SIDE_OFFSET UNITYSDK_OFFSET(0xD7FF890)
#define CHOCDINO_UIFX_BLURZOOMFILTER_SET_TINTCOLOR_OFFSET UNITYSDK_OFFSET(0xD7FFB00)
#define CHOCDINO_UIFX_BLURZOOMFILTER_SET_WEIGHTSPOWER_OFFSET UNITYSDK_OFFSET(0xD7FF490)
#define CHOCDINO_UIFX_BLURZOOMFILTER_SET_WEIGHTS_OFFSET UNITYSDK_OFFSET(0xD7FF640)
#define CHOCDINO_UIFX_BLURZOOMFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7FFB30)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int BlurZoomFilter_TypeDefinitionIndex = 57871;

	class BlurZoomFilter : public ::ChocDino::UIFX::FilterBase
	{
	public:
		::UnityEngine::Vector2 _center; // 0x1A8
		::System::Single _scale; // 0x1B0
		::ChocDino::UIFX::BlurDirectionalWeighting _weights; // 0x1B4
		::System::Single _weightsPower; // 0x1B8
		::ChocDino::UIFX::BlurDirectionalSide _side; // 0x1BC
		::System::Single _dither; // 0x1C0
		::System::Boolean _applyAlphaCurve; // 0x1C4
		::System::Byte _padding0[0x3];
		::UnityEngine::AnimationCurve* _alphaCurve; // 0x1C8
		::UnityEngine::Color _tintColor; // 0x1D0
		::System::Single _power; // 0x1E0
		::System::Single _intensity; // 0x1E4
		::ChocDino::UIFX::BlurDirectionalBlend _blend; // 0x1E8
		::System::Byte _padding1[0x4];
		::ChocDino::UIFX::BlurZoomFilter_BlurShader* _blurShader; // 0x1F0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER__CTOR_OFFSET))(this);
		}

		::ChocDino::UIFX::BlurDirectionalSide get_Side()
		{
			return ((::ChocDino::UIFX::BlurDirectionalSide(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_GET_SIDE_OFFSET))(this);
		}

		::UnityEngine::Color get_TintColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_GET_TINTCOLOR_OFFSET))(this);
		}

		::System::Void set_Intensity(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_SET_INTENSITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_ApplyAlphaCurve()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_GET_APPLYALPHACURVE_OFFSET))(this);
		}

		::System::Void set_Power(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_SET_POWER_OFFSET))(this, E195662459BB85EA);
		}

		::ChocDino::UIFX::BlurDirectionalWeighting get_Weights()
		{
			return ((::ChocDino::UIFX::BlurDirectionalWeighting(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_GET_WEIGHTS_OFFSET))(this);
		}

		::System::Void set_Scale(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_SET_SCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* GetDisplayShaderPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_GETDISPLAYSHADERPATH_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* RenderFilters(::UnityEngine::RenderTexture* FF234AD3F764F6AB)
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_RENDERFILTERS_OFFSET))(this, FF234AD3F764F6AB);
		}

		::UnityEngine::Vector2 get_Center()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_GET_CENTER_OFFSET))(this);
		}

		::System::Void set_WeightsPower(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_SET_WEIGHTSPOWER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Blend(::ChocDino::UIFX::BlurDirectionalBlend E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::BlurDirectionalBlend))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_SET_BLEND_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::AnimationCurve* get_AlphaCurve()
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_GET_ALPHACURVE_OFFSET))(this);
		}

		::System::Void set_ApplyAlphaCurve(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_SET_APPLYALPHACURVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Weights(::ChocDino::UIFX::BlurDirectionalWeighting E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::BlurDirectionalWeighting))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_SET_WEIGHTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Power()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_GET_POWER_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_ONDISABLE_OFFSET))(this);
		}

		::System::Void set_Dither(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_SET_DITHER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Side(::ChocDino::UIFX::BlurDirectionalSide E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::BlurDirectionalSide))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_SET_SIDE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single GetAlpha()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_GETALPHA_OFFSET))(this);
		}

		::System::Void set_AlphaCurve(::UnityEngine::AnimationCurve* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_SET_ALPHACURVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_ONENABLE_OFFSET))(this);
		}

		::System::Single get_WeightsPower()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_GET_WEIGHTSPOWER_OFFSET))(this);
		}

		::System::Boolean DoParametersModifySource()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET))(this);
		}

		::ChocDino::UIFX::BlurDirectionalBlend get_Blend()
		{
			return ((::ChocDino::UIFX::BlurDirectionalBlend(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_GET_BLEND_OFFSET))(this);
		}

		::System::Single get_Scale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_GET_SCALE_OFFSET))(this);
		}

		::System::Void set_TintColor(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_SET_TINTCOLOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Intensity()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_GET_INTENSITY_OFFSET))(this);
		}

		::System::Void GetFilterAdjustSize(::UnityEngine::Vector2Int& E3360F8366A889D5, ::UnityEngine::Vector2Int& B32D329DBA297DDC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int&, ::UnityEngine::Vector2Int&))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_GETFILTERADJUSTSIZE_OFFSET))(this, E3360F8366A889D5, B32D329DBA297DDC);
		}

		::System::Single get_Dither()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_GET_DITHER_OFFSET))(this);
		}

		::System::Void set_Center(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_SET_CENTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetupDisplayMaterial(::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::Texture* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_SETUPDISPLAYMATERIAL_OFFSET))(this, FF234AD3F764F6AB, EA4F97DD668BF1E6);
		}
	};
}
