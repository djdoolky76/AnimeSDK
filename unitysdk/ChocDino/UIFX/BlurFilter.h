#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/BlurAlgorithm.h"
#include "unitysdk/ChocDino/UIFX/BlurAxes2D.h"
#include "unitysdk/ChocDino/UIFX/Downsample.h"
#include "unitysdk/ChocDino/UIFX/FilterBase.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace ChocDino::UIFX { class BoxBlurReference; }
namespace ChocDino::UIFX { class GaussianBlurReference; }
namespace ChocDino::UIFX { class ITextureBlur; }
namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class RenderTexture; }

#define CHOCDINO_UIFX_BLURFILTER_CANAPPLYFILTER_OFFSET UNITYSDK_OFFSET(0xD7EEE50)
#define CHOCDINO_UIFX_BLURFILTER_CHANGEALGORITHM_OFFSET UNITYSDK_OFFSET(0xD7EED10)
#define CHOCDINO_UIFX_BLURFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET UNITYSDK_OFFSET(0xD7EF200)
#define CHOCDINO_UIFX_BLURFILTER_GETALPHA_OFFSET UNITYSDK_OFFSET(0xD7EEF80)
#define CHOCDINO_UIFX_BLURFILTER_GETDISPLAYSHADERPATH_OFFSET UNITYSDK_OFFSET(0xD7EE600)
#define CHOCDINO_UIFX_BLURFILTER_GETFILTERADJUSTSIZE_OFFSET UNITYSDK_OFFSET(0xD7EF050)
#define CHOCDINO_UIFX_BLURFILTER_GETSTRENGTH_OFFSET UNITYSDK_OFFSET(0xD7EE780)
#define CHOCDINO_UIFX_BLURFILTER_GET_ALGORITHM_OFFSET UNITYSDK_OFFSET(0xD7EE5F0)
#define CHOCDINO_UIFX_BLURFILTER_GET_ALPHACURVE_OFFSET UNITYSDK_OFFSET(0xD7EF390)
#define CHOCDINO_UIFX_BLURFILTER_GET_APPLYALPHACURVE_OFFSET UNITYSDK_OFFSET(0xD7EE770)
#define CHOCDINO_UIFX_BLURFILTER_GET_BLURAXES2D_OFFSET UNITYSDK_OFFSET(0xD7EEBD0)
#define CHOCDINO_UIFX_BLURFILTER_GET_BLUR_OFFSET UNITYSDK_OFFSET(0xD7EE0E0)
#define CHOCDINO_UIFX_BLURFILTER_GET_DOWNSAMPLE_OFFSET UNITYSDK_OFFSET(0xD7EF380)
#define CHOCDINO_UIFX_BLURFILTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD7EE7E0)
#define CHOCDINO_UIFX_BLURFILTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD7EF280)
#define CHOCDINO_UIFX_BLURFILTER_RENDERFILTERS_OFFSET UNITYSDK_OFFSET(0xD7EE8C0)
#define CHOCDINO_UIFX_BLURFILTER_SETGLOBALSTRENGTH_OFFSET UNITYSDK_OFFSET(0xD7EF3A0)
#define CHOCDINO_UIFX_BLURFILTER_SETUPFILTERPARAMS_OFFSET UNITYSDK_OFFSET(0xD7EE950)
#define CHOCDINO_UIFX_BLURFILTER_SET_ALGORITHM_OFFSET UNITYSDK_OFFSET(0xD7EF100)
#define CHOCDINO_UIFX_BLURFILTER_SET_ALPHACURVE_OFFSET UNITYSDK_OFFSET(0xD7EE410)
#define CHOCDINO_UIFX_BLURFILTER_SET_APPLYALPHACURVE_OFFSET UNITYSDK_OFFSET(0xD7EEF00)
#define CHOCDINO_UIFX_BLURFILTER_SET_BLURAXES2D_OFFSET UNITYSDK_OFFSET(0xD7EE6E0)
#define CHOCDINO_UIFX_BLURFILTER_SET_BLUR_OFFSET UNITYSDK_OFFSET(0xD7EE650)
#define CHOCDINO_UIFX_BLURFILTER_SET_DOWNSAMPLE_OFFSET UNITYSDK_OFFSET(0xD7EEBE0)
#define CHOCDINO_UIFX_BLURFILTER_UPDATEALGORITHM_OFFSET UNITYSDK_OFFSET(0xD7EEC80)
#define CHOCDINO_UIFX_BLURFILTER_UPDATERECTADJUSTOPTIONS_OFFSET UNITYSDK_OFFSET(0xD7EF340)
#define CHOCDINO_UIFX_BLURFILTER_UPDATE_OFFSET UNITYSDK_OFFSET(0xD7EE0F0)
#define CHOCDINO_UIFX_BLURFILTER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7EEC70)
#define CHOCDINO_UIFX_BLURFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7EE470)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int BlurFilter_TypeDefinitionIndex = 57849;

	class BlurFilter : public ::ChocDino::UIFX::FilterBase
	{
	public:
		static ::System::Single* StaticGet_GlobalStrength()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(BlurFilter_TypeDefinitionIndex)->GetStaticField(0x9794, 1);
		}
		::ChocDino::UIFX::BlurAlgorithm _algorithm; // 0x1A8
		::ChocDino::UIFX::Downsample _downSample; // 0x1AC
		::ChocDino::UIFX::BlurAxes2D _blurAxes2D; // 0x1B0
		::System::Single _blur; // 0x1B4
		::System::Boolean _applyAlphaCurve; // 0x1B8
		::System::Byte _padding0[0x7];
		::UnityEngine::AnimationCurve* _alphaCurve; // 0x1C0
		::System::Single _lastGlobalStrength; // 0x1C8
		::System::Boolean _applyScreenShotOverlay; // 0x1CC
		::System::Byte _padding1[0x3];
		::ChocDino::UIFX::BoxBlurReference* _boxBlur; // 0x1D0
		::ChocDino::UIFX::GaussianBlurReference* _gaussBlur; // 0x1D8
		::ChocDino::UIFX::ITextureBlur* _currentBlur; // 0x1E0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURFILTER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURFILTER__CCTOR_OFFSET))();
		}

		::System::Single get_Blur()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURFILTER_GET_BLUR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURFILTER_UPDATE_OFFSET))(this);
		}

		::System::Void set_AlphaCurve(::UnityEngine::AnimationCurve* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURFILTER_SET_ALPHACURVE_OFFSET))(this, E195662459BB85EA);
		}

		::ChocDino::UIFX::BlurAlgorithm get_Algorithm()
		{
			return ((::ChocDino::UIFX::BlurAlgorithm(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURFILTER_GET_ALGORITHM_OFFSET))(this);
		}

		::System::String* GetDisplayShaderPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURFILTER_GETDISPLAYSHADERPATH_OFFSET))(this);
		}

		::System::Void set_Blur(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURFILTER_SET_BLUR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BlurAxes2D(::ChocDino::UIFX::BlurAxes2D E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::BlurAxes2D))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURFILTER_SET_BLURAXES2D_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_ApplyAlphaCurve()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURFILTER_GET_APPLYALPHACURVE_OFFSET))(this);
		}

		::System::Single GetStrength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURFILTER_GETSTRENGTH_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURFILTER_ONDISABLE_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* RenderFilters(::UnityEngine::RenderTexture* FF234AD3F764F6AB)
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURFILTER_RENDERFILTERS_OFFSET))(this, FF234AD3F764F6AB);
		}

		::ChocDino::UIFX::BlurAxes2D get_BlurAxes2D()
		{
			return ((::ChocDino::UIFX::BlurAxes2D(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURFILTER_GET_BLURAXES2D_OFFSET))(this);
		}

		::System::Void set_Downsample(::ChocDino::UIFX::Downsample E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::Downsample))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURFILTER_SET_DOWNSAMPLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateAlgorithm()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURFILTER_UPDATEALGORITHM_OFFSET))(this);
		}

		::System::Boolean CanApplyFilter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURFILTER_CANAPPLYFILTER_OFFSET))(this);
		}

		::System::Void SetupFilterParams()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURFILTER_SETUPFILTERPARAMS_OFFSET))(this);
		}

		::System::Void set_ApplyAlphaCurve(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURFILTER_SET_APPLYALPHACURVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single GetAlpha()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURFILTER_GETALPHA_OFFSET))(this);
		}

		::System::Void GetFilterAdjustSize(::UnityEngine::Vector2Int& E3360F8366A889D5, ::UnityEngine::Vector2Int& B32D329DBA297DDC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int&, ::UnityEngine::Vector2Int&))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURFILTER_GETFILTERADJUSTSIZE_OFFSET))(this, E3360F8366A889D5, B32D329DBA297DDC);
		}

		::System::Void set_Algorithm(::ChocDino::UIFX::BlurAlgorithm E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::BlurAlgorithm))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURFILTER_SET_ALGORITHM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean DoParametersModifySource()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURFILTER_ONENABLE_OFFSET))(this);
		}

		::System::Void ChangeAlgorithm()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURFILTER_CHANGEALGORITHM_OFFSET))(this);
		}

		::ChocDino::UIFX::Downsample get_Downsample()
		{
			return ((::ChocDino::UIFX::Downsample(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURFILTER_GET_DOWNSAMPLE_OFFSET))(this);
		}

		::UnityEngine::AnimationCurve* get_AlphaCurve()
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURFILTER_GET_ALPHACURVE_OFFSET))(this);
		}

		::System::Void SetGlobalStrength(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURFILTER_SETGLOBALSTRENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateRectAdjustOptions()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURFILTER_UPDATERECTADJUSTOPTIONS_OFFSET))(this);
		}
	};
}
