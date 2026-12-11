#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/FilterBase.h"

namespace UnityEngine { class RenderTexture; }

#define CHOCDINO_UIFX_MIPMAPFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET UNITYSDK_OFFSET(0xD7FC470)
#define CHOCDINO_UIFX_MIPMAPFILTER_GET_ANISOLEVEL_OFFSET UNITYSDK_OFFSET(0xD7FC3D0)
#define CHOCDINO_UIFX_MIPMAPFILTER_GET_GENERATEMIPMAP_OFFSET UNITYSDK_OFFSET(0xD7FC3E0)
#define CHOCDINO_UIFX_MIPMAPFILTER_GET_MIPMAPBIAS_OFFSET UNITYSDK_OFFSET(0xD7FC150)
#define CHOCDINO_UIFX_MIPMAPFILTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD7FC1F0)
#define CHOCDINO_UIFX_MIPMAPFILTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD7FBB40)
#define CHOCDINO_UIFX_MIPMAPFILTER_RENDERFILTERS_OFFSET UNITYSDK_OFFSET(0xD7FBB60)
#define CHOCDINO_UIFX_MIPMAPFILTER_SET_ANISOLEVEL_OFFSET UNITYSDK_OFFSET(0xD7FC4A0)
#define CHOCDINO_UIFX_MIPMAPFILTER_SET_GENERATEMIPMAP_OFFSET UNITYSDK_OFFSET(0xD7FC3F0)
#define CHOCDINO_UIFX_MIPMAPFILTER_SET_MIPMAPBIAS_OFFSET UNITYSDK_OFFSET(0xD7FC160)
#define CHOCDINO_UIFX_MIPMAPFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7FC310)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int MipmapFilter_TypeDefinitionIndex = 57859;

	class MipmapFilter : public ::ChocDino::UIFX::FilterBase
	{
	public:
		::System::Boolean _generateMipMap; // 0x1A8
		::System::Byte _padding0[0x3];
		::System::Single _mipMapBias; // 0x1AC
		::System::Int32 _anisoLevel; // 0x1B0
		::System::Byte _padding1[0x4];
		::UnityEngine::RenderTexture* _rt; // 0x1B8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MIPMAPFILTER__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MIPMAPFILTER_ONENABLE_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* RenderFilters(::UnityEngine::RenderTexture* FF234AD3F764F6AB)
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MIPMAPFILTER_RENDERFILTERS_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Single get_MipMapBias()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MIPMAPFILTER_GET_MIPMAPBIAS_OFFSET))(this);
		}

		::System::Void set_MipMapBias(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MIPMAPFILTER_SET_MIPMAPBIAS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MIPMAPFILTER_ONDISABLE_OFFSET))(this);
		}

		::System::Int32 get_AnisoLevel()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MIPMAPFILTER_GET_ANISOLEVEL_OFFSET))(this);
		}

		::System::Boolean get_GenerateMipMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MIPMAPFILTER_GET_GENERATEMIPMAP_OFFSET))(this);
		}

		::System::Void set_GenerateMipMap(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MIPMAPFILTER_SET_GENERATEMIPMAP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean DoParametersModifySource()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MIPMAPFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET))(this);
		}

		::System::Void set_AnisoLevel(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MIPMAPFILTER_SET_ANISOLEVEL_OFFSET))(this, E195662459BB85EA);
		}
	};
}
