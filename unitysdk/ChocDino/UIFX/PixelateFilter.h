#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/FilterBase.h"

namespace System { class String; }
namespace UnityEngine { class Texture; }

#define CHOCDINO_UIFX_PIXELATEFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET UNITYSDK_OFFSET(0xD7E5C70)
#define CHOCDINO_UIFX_PIXELATEFILTER_GETDISPLAYSHADERPATH_OFFSET UNITYSDK_OFFSET(0xD7E5D50)
#define CHOCDINO_UIFX_PIXELATEFILTER_SETUPDISPLAYMATERIAL_OFFSET UNITYSDK_OFFSET(0xD7E5D80)
#define CHOCDINO_UIFX_PIXELATEFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7E5CA0)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int PixelateFilter_TypeDefinitionIndex = 57823;

	class PixelateFilter : public ::ChocDino::UIFX::FilterBase
	{
	public:
		// static const ::System::String* BlendShaderPath; // 0x0
		::System::Single _size; // 0x1A8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_PIXELATEFILTER__CTOR_OFFSET))(this);
		}

		::System::Boolean DoParametersModifySource()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_PIXELATEFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET))(this);
		}

		::System::String* GetDisplayShaderPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_PIXELATEFILTER_GETDISPLAYSHADERPATH_OFFSET))(this);
		}

		::System::Void SetupDisplayMaterial(::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::Texture* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_PIXELATEFILTER_SETUPDISPLAYMATERIAL_OFFSET))(this, FF234AD3F764F6AB, EA4F97DD668BF1E6);
		}
	};
}
