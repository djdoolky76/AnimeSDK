#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/FilterBase.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace ChocDino::UIFX { class ErodeDilate; }
namespace ChocDino::UIFX { class ITextureBlur; }
namespace System { class String; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture; }

#define CHOCDINO_UIFX_GOOEYFILTER_CANAPPLYFILTER_OFFSET UNITYSDK_OFFSET(0xD822040)
#define CHOCDINO_UIFX_GOOEYFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET UNITYSDK_OFFSET(0xD822910)
#define CHOCDINO_UIFX_GOOEYFILTER_GETDISPLAYSHADERPATH_OFFSET UNITYSDK_OFFSET(0xD822010)
#define CHOCDINO_UIFX_GOOEYFILTER_GETFILTERADJUSTSIZE_OFFSET UNITYSDK_OFFSET(0xD822100)
#define CHOCDINO_UIFX_GOOEYFILTER_GET_BLUR_OFFSET UNITYSDK_OFFSET(0xD822000)
#define CHOCDINO_UIFX_GOOEYFILTER_GET_SIZE_OFFSET UNITYSDK_OFFSET(0xD821FE0)
#define CHOCDINO_UIFX_GOOEYFILTER_GET_THRESHOLDFALLOFF_OFFSET UNITYSDK_OFFSET(0xD821FF0)
#define CHOCDINO_UIFX_GOOEYFILTER_GET_THRESHOLD_OFFSET UNITYSDK_OFFSET(0xD822730)
#define CHOCDINO_UIFX_GOOEYFILTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD822740)
#define CHOCDINO_UIFX_GOOEYFILTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD8228B0)
#define CHOCDINO_UIFX_GOOEYFILTER_RENDERFILTERS_OFFSET UNITYSDK_OFFSET(0xD822530)
#define CHOCDINO_UIFX_GOOEYFILTER_SETUPDISPLAYMATERIAL_OFFSET UNITYSDK_OFFSET(0xD822930)
#define CHOCDINO_UIFX_GOOEYFILTER_SETUPFILTERPARAMS_OFFSET UNITYSDK_OFFSET(0xD822210)
#define CHOCDINO_UIFX_GOOEYFILTER_SET_BLUR_OFFSET UNITYSDK_OFFSET(0xD8226A0)
#define CHOCDINO_UIFX_GOOEYFILTER_SET_SIZE_OFFSET UNITYSDK_OFFSET(0xD8224A0)
#define CHOCDINO_UIFX_GOOEYFILTER_SET_THRESHOLDFALLOFF_OFFSET UNITYSDK_OFFSET(0xD822AE0)
#define CHOCDINO_UIFX_GOOEYFILTER_SET_THRESHOLD_OFFSET UNITYSDK_OFFSET(0xD822B70)
#define CHOCDINO_UIFX_GOOEYFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD822800)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int GooeyFilter_TypeDefinitionIndex = 57968;

	class GooeyFilter : public ::ChocDino::UIFX::FilterBase
	{
	public:
		// static const ::System::String* DisplayShaderPath; // 0x0
		::System::Single _size; // 0x1A8
		::System::Single _blur; // 0x1AC
		::System::Single _threshold; // 0x1B0
		::System::Single _thresholdFalloff; // 0x1B4
		::ChocDino::UIFX::ITextureBlur* _blurfx; // 0x1B8
		::ChocDino::UIFX::ErodeDilate* _erodeDilate; // 0x1C0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GOOEYFILTER__CTOR_OFFSET))(this);
		}

		::System::Single get_Size()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GOOEYFILTER_GET_SIZE_OFFSET))(this);
		}

		::System::Single get_ThresholdFalloff()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GOOEYFILTER_GET_THRESHOLDFALLOFF_OFFSET))(this);
		}

		::System::Single get_Blur()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GOOEYFILTER_GET_BLUR_OFFSET))(this);
		}

		::System::String* GetDisplayShaderPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GOOEYFILTER_GETDISPLAYSHADERPATH_OFFSET))(this);
		}

		::System::Boolean CanApplyFilter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GOOEYFILTER_CANAPPLYFILTER_OFFSET))(this);
		}

		::System::Void GetFilterAdjustSize(::UnityEngine::Vector2Int& E3360F8366A889D5, ::UnityEngine::Vector2Int& B32D329DBA297DDC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int&, ::UnityEngine::Vector2Int&))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GOOEYFILTER_GETFILTERADJUSTSIZE_OFFSET))(this, E3360F8366A889D5, B32D329DBA297DDC);
		}

		::System::Void set_Size(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GOOEYFILTER_SET_SIZE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::RenderTexture* RenderFilters(::UnityEngine::RenderTexture* FF234AD3F764F6AB)
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GOOEYFILTER_RENDERFILTERS_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Void set_Blur(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GOOEYFILTER_SET_BLUR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Threshold()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GOOEYFILTER_GET_THRESHOLD_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GOOEYFILTER_ONDISABLE_OFFSET))(this);
		}

		::System::Void SetupFilterParams()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GOOEYFILTER_SETUPFILTERPARAMS_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GOOEYFILTER_ONENABLE_OFFSET))(this);
		}

		::System::Boolean DoParametersModifySource()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GOOEYFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET))(this);
		}

		::System::Void SetupDisplayMaterial(::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::Texture* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GOOEYFILTER_SETUPDISPLAYMATERIAL_OFFSET))(this, FF234AD3F764F6AB, EA4F97DD668BF1E6);
		}

		::System::Void set_ThresholdFalloff(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GOOEYFILTER_SET_THRESHOLDFALLOFF_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Threshold(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GOOEYFILTER_SET_THRESHOLD_OFFSET))(this, E195662459BB85EA);
		}
	};
}
