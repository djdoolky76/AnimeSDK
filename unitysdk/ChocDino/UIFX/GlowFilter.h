#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/DistanceShape.h"
#include "unitysdk/ChocDino/UIFX/EdgeSide.h"
#include "unitysdk/ChocDino/UIFX/FilterBase.h"
#include "unitysdk/ChocDino/UIFX/FilterRenderSpace.h"
#include "unitysdk/ChocDino/UIFX/GlowFalloffMode.h"
#include "unitysdk/ChocDino/UIFX/GlowFillMode.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace ChocDino::UIFX { class DistanceMap; }
namespace ChocDino::UIFX { class GradientTexture; }
namespace ChocDino::UIFX { class ITextureBlur; }
namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Gradient; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture; }

#define CHOCDINO_UIFX_GLOWFILTER_CANAPPLYFILTER_OFFSET UNITYSDK_OFFSET(0xD7FB000)
#define CHOCDINO_UIFX_GLOWFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET UNITYSDK_OFFSET(0xD7FAFB0)
#define CHOCDINO_UIFX_GLOWFILTER_GETDISPLAYSHADERPATH_OFFSET UNITYSDK_OFFSET(0xD7F9130)
#define CHOCDINO_UIFX_GLOWFILTER_GETFILTERADJUSTSIZE_OFFSET UNITYSDK_OFFSET(0xD7FAD90)
#define CHOCDINO_UIFX_GLOWFILTER_GETMAXGLOWDISTANCE_OFFSET UNITYSDK_OFFSET(0xD7FAC90)
#define CHOCDINO_UIFX_GLOWFILTER_GET_ADDITIVE_OFFSET UNITYSDK_OFFSET(0xD7F9160)
#define CHOCDINO_UIFX_GLOWFILTER_GET_BLUR_OFFSET UNITYSDK_OFFSET(0xD7FA090)
#define CHOCDINO_UIFX_GLOWFILTER_GET_COLOR_OFFSET UNITYSDK_OFFSET(0xD7FB0B0)
#define CHOCDINO_UIFX_GLOWFILTER_GET_DISTANCESHAPE_OFFSET UNITYSDK_OFFSET(0xD7FBA20)
#define CHOCDINO_UIFX_GLOWFILTER_GET_EDGESIDE_OFFSET UNITYSDK_OFFSET(0xD7FB3A0)
#define CHOCDINO_UIFX_GLOWFILTER_GET_EXPFALLOFFENERGY_OFFSET UNITYSDK_OFFSET(0xD7FB140)
#define CHOCDINO_UIFX_GLOWFILTER_GET_EXPFALLOFFOFFSET_OFFSET UNITYSDK_OFFSET(0xD7FB3B0)
#define CHOCDINO_UIFX_GLOWFILTER_GET_EXPFALLOFFPOWER_OFFSET UNITYSDK_OFFSET(0xD7F9120)
#define CHOCDINO_UIFX_GLOWFILTER_GET_FALLOFFCURVEGAMMA_OFFSET UNITYSDK_OFFSET(0xD7FA9B0)
#define CHOCDINO_UIFX_GLOWFILTER_GET_FALLOFFCURVE_OFFSET UNITYSDK_OFFSET(0xD7FB810)
#define CHOCDINO_UIFX_GLOWFILTER_GET_FALLOFFMODE_OFFSET UNITYSDK_OFFSET(0xD7FA880)
#define CHOCDINO_UIFX_GLOWFILTER_GET_FILLMODE_OFFSET UNITYSDK_OFFSET(0xD7FA890)
#define CHOCDINO_UIFX_GLOWFILTER_GET_GRADIENTGAMMA_OFFSET UNITYSDK_OFFSET(0xD7FA860)
#define CHOCDINO_UIFX_GLOWFILTER_GET_GRADIENTOFFSET_OFFSET UNITYSDK_OFFSET(0xD7FA870)
#define CHOCDINO_UIFX_GLOWFILTER_GET_GRADIENTREVERSE_OFFSET UNITYSDK_OFFSET(0xD7FBA30)
#define CHOCDINO_UIFX_GLOWFILTER_GET_GRADIENTTEXTURE_OFFSET UNITYSDK_OFFSET(0xD7FBA40)
#define CHOCDINO_UIFX_GLOWFILTER_GET_GRADIENT_OFFSET UNITYSDK_OFFSET(0xD7FAFA0)
#define CHOCDINO_UIFX_GLOWFILTER_GET_MAXDISTANCE_OFFSET UNITYSDK_OFFSET(0xD7FAFF0)
#define CHOCDINO_UIFX_GLOWFILTER_GET_NOISESCALE_OFFSET UNITYSDK_OFFSET(0xD7FAFE0)
#define CHOCDINO_UIFX_GLOWFILTER_GET_REUSEDISTANCEMAP_OFFSET UNITYSDK_OFFSET(0xD7FB1E0)
#define CHOCDINO_UIFX_GLOWFILTER_GET_SOURCEALPHA_OFFSET UNITYSDK_OFFSET(0xD7FB330)
#define CHOCDINO_UIFX_GLOWFILTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD7FAB10)
#define CHOCDINO_UIFX_GLOWFILTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD7FB750)
#define CHOCDINO_UIFX_GLOWFILTER_RENDERFILTERS_OFFSET UNITYSDK_OFFSET(0xD7FA0A0)
#define CHOCDINO_UIFX_GLOWFILTER_SETUPDISPLAYMATERIAL_OFFSET UNITYSDK_OFFSET(0xD7F93A0)
#define CHOCDINO_UIFX_GLOWFILTER_SETUPFILTERPARAMS_OFFSET UNITYSDK_OFFSET(0xD7FA390)
#define CHOCDINO_UIFX_GLOWFILTER_SET_ADDITIVE_OFFSET UNITYSDK_OFFSET(0xD7FA7B0)
#define CHOCDINO_UIFX_GLOWFILTER_SET_BLUR_OFFSET UNITYSDK_OFFSET(0xD7F9FE0)
#define CHOCDINO_UIFX_GLOWFILTER_SET_COLOR_OFFSET UNITYSDK_OFFSET(0xD7FA900)
#define CHOCDINO_UIFX_GLOWFILTER_SET_DISTANCESHAPE_OFFSET UNITYSDK_OFFSET(0xD7FB990)
#define CHOCDINO_UIFX_GLOWFILTER_SET_EDGESIDE_OFFSET UNITYSDK_OFFSET(0xD7FAA80)
#define CHOCDINO_UIFX_GLOWFILTER_SET_EXPFALLOFFENERGY_OFFSET UNITYSDK_OFFSET(0xD7FB690)
#define CHOCDINO_UIFX_GLOWFILTER_SET_EXPFALLOFFOFFSET_OFFSET UNITYSDK_OFFSET(0xD7FB1F0)
#define CHOCDINO_UIFX_GLOWFILTER_SET_EXPFALLOFFPOWER_OFFSET UNITYSDK_OFFSET(0xD7F9170)
#define CHOCDINO_UIFX_GLOWFILTER_SET_FALLOFFCURVEGAMMA_OFFSET UNITYSDK_OFFSET(0xD7FB8D0)
#define CHOCDINO_UIFX_GLOWFILTER_SET_FALLOFFCURVE_OFFSET UNITYSDK_OFFSET(0xD7FB340)
#define CHOCDINO_UIFX_GLOWFILTER_SET_FALLOFFMODE_OFFSET UNITYSDK_OFFSET(0xD7FA9C0)
#define CHOCDINO_UIFX_GLOWFILTER_SET_FILLMODE_OFFSET UNITYSDK_OFFSET(0xD7FB150)
#define CHOCDINO_UIFX_GLOWFILTER_SET_GRADIENTGAMMA_OFFSET UNITYSDK_OFFSET(0xD7FB280)
#define CHOCDINO_UIFX_GLOWFILTER_SET_GRADIENTOFFSET_OFFSET UNITYSDK_OFFSET(0xD7F9230)
#define CHOCDINO_UIFX_GLOWFILTER_SET_GRADIENTREVERSE_OFFSET UNITYSDK_OFFSET(0xD7FA930)
#define CHOCDINO_UIFX_GLOWFILTER_SET_GRADIENTTEXTURE_OFFSET UNITYSDK_OFFSET(0xD7FA8A0)
#define CHOCDINO_UIFX_GLOWFILTER_SET_GRADIENT_OFFSET UNITYSDK_OFFSET(0xD7F9F80)
#define CHOCDINO_UIFX_GLOWFILTER_SET_MAXDISTANCE_OFFSET UNITYSDK_OFFSET(0xD7F92F0)
#define CHOCDINO_UIFX_GLOWFILTER_SET_NOISESCALE_OFFSET UNITYSDK_OFFSET(0xD7F9ED0)
#define CHOCDINO_UIFX_GLOWFILTER_SET_REUSEDISTANCEMAP_OFFSET UNITYSDK_OFFSET(0xD7FB0C0)
#define CHOCDINO_UIFX_GLOWFILTER_SET_SOURCEALPHA_OFFSET UNITYSDK_OFFSET(0xD7FB820)
#define CHOCDINO_UIFX_GLOWFILTER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7FAA50)
#define CHOCDINO_UIFX_GLOWFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7FB3C0)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int GlowFilter_TypeDefinitionIndex = 57858;

	class GlowFilter : public ::ChocDino::UIFX::FilterBase
	{
	public:
		static ::UnityEngine::Vector2* StaticGet_s_maskSideBoth()
		{
			return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(GlowFilter_TypeDefinitionIndex)->GetStaticField(0x9AEC, 1);
		}
		static ::UnityEngine::Vector2* StaticGet_s_maskSideOutside()
		{
			return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(GlowFilter_TypeDefinitionIndex)->GetStaticField(0x9AF4, 1);
		}
		static ::UnityEngine::Vector2* StaticGet_s_maskSideInside()
		{
			return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(GlowFilter_TypeDefinitionIndex)->GetStaticField(0x9AFC, 1);
		}
		// static const ::System::String* BlendGlowShaderPath; // 0x0
		::ChocDino::UIFX::EdgeSide _edgeSide; // 0x1A8
		::ChocDino::UIFX::DistanceShape _distanceShape; // 0x1AC
		::System::Single _maxDistance; // 0x1B0
		::System::Boolean _reuseDistanceMap; // 0x1B4
		::System::Byte _padding0[0x3];
		::ChocDino::UIFX::GlowFalloffMode _falloffMode; // 0x1B8
		::System::Single _expFalloffEnergy; // 0x1BC
		::System::Single _expFalloffPower; // 0x1C0
		::System::Single _expFalloffOffset; // 0x1C4
		::UnityEngine::AnimationCurve* _falloffCurve; // 0x1C8
		::System::Single _falloffCurveGamma; // 0x1D0
		::ChocDino::UIFX::GlowFillMode _fillMode; // 0x1D4
		::UnityEngine::Color _color; // 0x1D8
		::UnityEngine::Texture* _gradientTexture; // 0x1E8
		::UnityEngine::Gradient* _gradient; // 0x1F0
		::System::Single _gradientOffset; // 0x1F8
		::System::Single _gradientGamma; // 0x1FC
		::System::Boolean _gradientReverse; // 0x200
		::System::Byte _padding1[0x3];
		::System::Single _blur; // 0x204
		::System::Single _noiseScale; // 0x208
		::System::Single _additive; // 0x20C
		::System::Single _sourceAlpha; // 0x210
		::System::Byte _padding2[0x4];
		::ChocDino::UIFX::GradientTexture* _textureFromGradient; // 0x218
		::ChocDino::UIFX::GradientTexture* _textureFromCurve; // 0x220
		::ChocDino::UIFX::ITextureBlur* _blurfx; // 0x228
		::ChocDino::UIFX::DistanceMap* _distanceMap; // 0x230
		::UnityEngine::RenderTexture* _cachedDistanceMap; // 0x238
		::System::Single _cachedBlurSize; // 0x240
		::ChocDino::UIFX::FilterRenderSpace _cachedRenderSpace; // 0x244

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER__CTOR_OFFSET))(this);
		}

		::System::Single get_ExpFalloffPower()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_GET_EXPFALLOFFPOWER_OFFSET))(this);
		}

		::System::String* GetDisplayShaderPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_GETDISPLAYSHADERPATH_OFFSET))(this);
		}

		::System::Single get_Additive()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_GET_ADDITIVE_OFFSET))(this);
		}

		::System::Void set_ExpFalloffPower(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_SET_EXPFALLOFFPOWER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GradientOffset(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_SET_GRADIENTOFFSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MaxDistance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_SET_MAXDISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetupDisplayMaterial(::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::Texture* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_SETUPDISPLAYMATERIAL_OFFSET))(this, FF234AD3F764F6AB, EA4F97DD668BF1E6);
		}

		::System::Void set_NoiseScale(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_SET_NOISESCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Gradient(::UnityEngine::Gradient* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Gradient*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_SET_GRADIENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Blur(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_SET_BLUR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Blur()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_GET_BLUR_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* RenderFilters(::UnityEngine::RenderTexture* FF234AD3F764F6AB)
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_RENDERFILTERS_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Void set_Additive(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_SET_ADDITIVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_GradientGamma()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_GET_GRADIENTGAMMA_OFFSET))(this);
		}

		::System::Single get_GradientOffset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_GET_GRADIENTOFFSET_OFFSET))(this);
		}

		::ChocDino::UIFX::GlowFalloffMode get_FalloffMode()
		{
			return ((::ChocDino::UIFX::GlowFalloffMode(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_GET_FALLOFFMODE_OFFSET))(this);
		}

		::ChocDino::UIFX::GlowFillMode get_FillMode()
		{
			return ((::ChocDino::UIFX::GlowFillMode(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_GET_FILLMODE_OFFSET))(this);
		}

		::System::Void set_GradientTexture(::UnityEngine::Texture* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_SET_GRADIENTTEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Color(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_SET_COLOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GradientReverse(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_SET_GRADIENTREVERSE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_FalloffCurveGamma()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_GET_FALLOFFCURVEGAMMA_OFFSET))(this);
		}

		::System::Void set_FalloffMode(::ChocDino::UIFX::GlowFalloffMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::GlowFalloffMode))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_SET_FALLOFFMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EdgeSide(::ChocDino::UIFX::EdgeSide E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::EdgeSide))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_SET_EDGESIDE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_ONDISABLE_OFFSET))(this);
		}

		::System::Void SetupFilterParams()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_SETUPFILTERPARAMS_OFFSET))(this);
		}

		::System::Void GetFilterAdjustSize(::UnityEngine::Vector2Int& E3360F8366A889D5, ::UnityEngine::Vector2Int& B32D329DBA297DDC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int&, ::UnityEngine::Vector2Int&))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_GETFILTERADJUSTSIZE_OFFSET))(this, E3360F8366A889D5, B32D329DBA297DDC);
		}

		::UnityEngine::Gradient* get_Gradient()
		{
			return ((::UnityEngine::Gradient*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_GET_GRADIENT_OFFSET))(this);
		}

		::System::Boolean DoParametersModifySource()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET))(this);
		}

		::System::Single get_NoiseScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_GET_NOISESCALE_OFFSET))(this);
		}

		::System::Single get_MaxDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_GET_MAXDISTANCE_OFFSET))(this);
		}

		::System::Boolean CanApplyFilter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_CANAPPLYFILTER_OFFSET))(this);
		}

		::UnityEngine::Color get_Color()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_GET_COLOR_OFFSET))(this);
		}

		::System::Void set_ReuseDistanceMap(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_SET_REUSEDISTANCEMAP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_ExpFalloffEnergy()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_GET_EXPFALLOFFENERGY_OFFSET))(this);
		}

		::System::Void set_FillMode(::ChocDino::UIFX::GlowFillMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::GlowFillMode))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_SET_FILLMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_ReuseDistanceMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_GET_REUSEDISTANCEMAP_OFFSET))(this);
		}

		::System::Void set_ExpFalloffOffset(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_SET_EXPFALLOFFOFFSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GradientGamma(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_SET_GRADIENTGAMMA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_SourceAlpha()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_GET_SOURCEALPHA_OFFSET))(this);
		}

		::System::Void set_FalloffCurve(::UnityEngine::AnimationCurve* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_SET_FALLOFFCURVE_OFFSET))(this, E195662459BB85EA);
		}

		::ChocDino::UIFX::EdgeSide get_EdgeSide()
		{
			return ((::ChocDino::UIFX::EdgeSide(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_GET_EDGESIDE_OFFSET))(this);
		}

		::System::Single get_ExpFalloffOffset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_GET_EXPFALLOFFOFFSET_OFFSET))(this);
		}

		::System::Void set_ExpFalloffEnergy(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_SET_EXPFALLOFFENERGY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_ONENABLE_OFFSET))(this);
		}

		::UnityEngine::AnimationCurve* get_FalloffCurve()
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_GET_FALLOFFCURVE_OFFSET))(this);
		}

		::System::Void set_SourceAlpha(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_SET_SOURCEALPHA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single GetMaxGlowDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_GETMAXGLOWDISTANCE_OFFSET))(this);
		}

		::System::Void set_FalloffCurveGamma(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_SET_FALLOFFCURVEGAMMA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DistanceShape(::ChocDino::UIFX::DistanceShape E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::DistanceShape))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_SET_DISTANCESHAPE_OFFSET))(this, E195662459BB85EA);
		}

		::ChocDino::UIFX::DistanceShape get_DistanceShape()
		{
			return ((::ChocDino::UIFX::DistanceShape(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_GET_DISTANCESHAPE_OFFSET))(this);
		}

		::System::Boolean get_GradientReverse()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_GET_GRADIENTREVERSE_OFFSET))(this);
		}

		::UnityEngine::Texture* get_GradientTexture()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GLOWFILTER_GET_GRADIENTTEXTURE_OFFSET))(this);
		}
	};
}
