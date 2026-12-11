#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/DistanceShape.h"
#include "unitysdk/ChocDino/UIFX/FilterBase.h"
#include "unitysdk/ChocDino/UIFX/OutlineDirection.h"
#include "unitysdk/ChocDino/UIFX/OutlineMethod.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace ChocDino::UIFX { class DistanceMap; }
namespace ChocDino::UIFX { class ErodeDilate; }
namespace ChocDino::UIFX { class ITextureBlur; }
namespace ChocDino::UIFX { class OutlineFilterAtlasGroup; }
namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::UI { class VertexHelper; }

#define CHOCDINO_UIFX_OUTLINEFILTER_BUILDOUTPUTQUAD_OFFSET UNITYSDK_OFFSET(0xD7E22A0)
#define CHOCDINO_UIFX_OUTLINEFILTER_CANAPPLYFILTER_OFFSET UNITYSDK_OFFSET(0xD7E3F90)
#define CHOCDINO_UIFX_OUTLINEFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET UNITYSDK_OFFSET(0xD7E0840)
#define CHOCDINO_UIFX_OUTLINEFILTER_GETDISPLAYSHADERPATH_OFFSET UNITYSDK_OFFSET(0xD7DF950)
#define CHOCDINO_UIFX_OUTLINEFILTER_GETFILTERADJUSTSIZE_OFFSET UNITYSDK_OFFSET(0xD7DF960)
#define CHOCDINO_UIFX_OUTLINEFILTER_GETMODIFIEDMATERIAL_OFFSET UNITYSDK_OFFSET(0xD7E2710)
#define CHOCDINO_UIFX_OUTLINEFILTER_GETREQUIREDATLASSIZE_OFFSET UNITYSDK_OFFSET(0xD7E03E0)
#define CHOCDINO_UIFX_OUTLINEFILTER_GET_BLUR_OFFSET UNITYSDK_OFFSET(0xD7DF890)
#define CHOCDINO_UIFX_OUTLINEFILTER_GET_COLOR_OFFSET UNITYSDK_OFFSET(0xD7DF880)
#define CHOCDINO_UIFX_OUTLINEFILTER_GET_DIRECTION_OFFSET UNITYSDK_OFFSET(0xD7DF8B0)
#define CHOCDINO_UIFX_OUTLINEFILTER_GET_DISTANCESHAPE_OFFSET UNITYSDK_OFFSET(0xD7E0890)
#define CHOCDINO_UIFX_OUTLINEFILTER_GET_GLOBALUSEATLAS_OFFSET UNITYSDK_OFFSET(0xD7E47D0)
#define CHOCDINO_UIFX_OUTLINEFILTER_GET_ISATLASACTIVE_OFFSET UNITYSDK_OFFSET(0xD7DF670)
#define CHOCDINO_UIFX_OUTLINEFILTER_GET_LASTRESULTTEXTURE_OFFSET UNITYSDK_OFFSET(0xD7E52D0)
#define CHOCDINO_UIFX_OUTLINEFILTER_GET_LASTSOURCETEXTURE_OFFSET UNITYSDK_OFFSET(0xD7E4BA0)
#define CHOCDINO_UIFX_OUTLINEFILTER_GET_METHOD_OFFSET UNITYSDK_OFFSET(0xD7E0830)
#define CHOCDINO_UIFX_OUTLINEFILTER_GET_SIZE_OFFSET UNITYSDK_OFFSET(0xD7E1960)
#define CHOCDINO_UIFX_OUTLINEFILTER_GET_SOFTNESS_OFFSET UNITYSDK_OFFSET(0xD7E25D0)
#define CHOCDINO_UIFX_OUTLINEFILTER_GET_SOURCEALPHA_OFFSET UNITYSDK_OFFSET(0xD7E1E40)
#define CHOCDINO_UIFX_OUTLINEFILTER_GET_USEATLAS_OFFSET UNITYSDK_OFFSET(0xD7DF8A0)
#define CHOCDINO_UIFX_OUTLINEFILTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD7E2080)
#define CHOCDINO_UIFX_OUTLINEFILTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD7E05E0)
#define CHOCDINO_UIFX_OUTLINEFILTER_REGISTERATLAS_OFFSET UNITYSDK_OFFSET(0xD7DF6D0)
#define CHOCDINO_UIFX_OUTLINEFILTER_RENDERFILTERS_OFFSET UNITYSDK_OFFSET(0xD7E4100)
#define CHOCDINO_UIFX_OUTLINEFILTER_REREGISTERATLASIFNEEDED_OFFSET UNITYSDK_OFFSET(0xD7DF600)
#define CHOCDINO_UIFX_OUTLINEFILTER_REWRITEQUADFORATLAS_OFFSET UNITYSDK_OFFSET(0xD7E0990)
#define CHOCDINO_UIFX_OUTLINEFILTER_SETUPDISPLAYMATERIAL_OFFSET UNITYSDK_OFFSET(0xD7E1970)
#define CHOCDINO_UIFX_OUTLINEFILTER_SETUPFILTERPARAMS_OFFSET UNITYSDK_OFFSET(0xD7DFB20)
#define CHOCDINO_UIFX_OUTLINEFILTER_SET_BLUR_OFFSET UNITYSDK_OFFSET(0xD7DF7F0)
#define CHOCDINO_UIFX_OUTLINEFILTER_SET_COLOR_OFFSET UNITYSDK_OFFSET(0xD7E47A0)
#define CHOCDINO_UIFX_OUTLINEFILTER_SET_DIRECTION_OFFSET UNITYSDK_OFFSET(0xD7E4AB0)
#define CHOCDINO_UIFX_OUTLINEFILTER_SET_DISTANCESHAPE_OFFSET UNITYSDK_OFFSET(0xD7DF8C0)
#define CHOCDINO_UIFX_OUTLINEFILTER_SET_GLOBALUSEATLAS_OFFSET UNITYSDK_OFFSET(0xD7E5750)
#define CHOCDINO_UIFX_OUTLINEFILTER_SET_METHOD_OFFSET UNITYSDK_OFFSET(0xD7E08A0)
#define CHOCDINO_UIFX_OUTLINEFILTER_SET_SIZE_OFFSET UNITYSDK_OFFSET(0xD7E5760)
#define CHOCDINO_UIFX_OUTLINEFILTER_SET_SOFTNESS_OFFSET UNITYSDK_OFFSET(0xD7E0550)
#define CHOCDINO_UIFX_OUTLINEFILTER_SET_SOURCEALPHA_OFFSET UNITYSDK_OFFSET(0xD7E47E0)
#define CHOCDINO_UIFX_OUTLINEFILTER_SET_USEATLAS_OFFSET UNITYSDK_OFFSET(0xD7E4890)
#define CHOCDINO_UIFX_OUTLINEFILTER_UNREGISTERATLAS_OFFSET UNITYSDK_OFFSET(0xD7DF680)
#define CHOCDINO_UIFX_OUTLINEFILTER_UPDATE_OFFSET UNITYSDK_OFFSET(0xD7E4BB0)
#define CHOCDINO_UIFX_OUTLINEFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7E52E0)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int OutlineFilter_TypeDefinitionIndex = 57816;

	class OutlineFilter : public ::ChocDino::UIFX::FilterBase
	{
	public:
		static ::System::Boolean* StaticGet__GlobalUseAtlas_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OutlineFilter_TypeDefinitionIndex)->GetStaticField(0x9944, 1);
		}
		// static const ::System::String* DisplayShaderPath; // 0x0
		::ChocDino::UIFX::OutlineMethod _method; // 0x1A8
		::System::Single _size; // 0x1AC
		::ChocDino::UIFX::DistanceShape _distanceShape; // 0x1B0
		::System::Single _blur; // 0x1B4
		::System::Single _softness; // 0x1B8
		::System::Single _sourceAlpha; // 0x1BC
		::UnityEngine::Color _color; // 0x1C0
		::UnityEngine::Texture* _texture; // 0x1D0
		::UnityEngine::Vector2 _textureOffset; // 0x1D8
		::UnityEngine::Vector2 _textureScale; // 0x1E0
		::ChocDino::UIFX::OutlineDirection _direction; // 0x1E8
		::System::Boolean _useAtlas; // 0x1EC
		::System::Byte _padding0[0x3];
		::ChocDino::UIFX::OutlineFilterAtlasGroup* _atlasGroup; // 0x1F0
		::UnityEngine::Rect _atlasUVRect; // 0x1F8
		::System::Boolean _atlasRegistered; // 0x208
		::System::Byte _padding1[0x3];
		::System::Int32 _lastAtlasLayoutVersion; // 0x20C
		::UnityEngine::RenderTexture* _lastSourceTexture; // 0x210
		::UnityEngine::RenderTexture* _lastResultTexture; // 0x218
		::ChocDino::UIFX::ITextureBlur* _blurfx; // 0x220
		::ChocDino::UIFX::ErodeDilate* _erodeDilate; // 0x228
		::ChocDino::UIFX::DistanceMap* _distanceMap; // 0x230

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER__CTOR_OFFSET))(this);
		}

		::System::Void ReregisterAtlasIfNeeded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_REREGISTERATLASIFNEEDED_OFFSET))(this);
		}

		::System::Void set_Blur(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_SET_BLUR_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Color get_Color()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_GET_COLOR_OFFSET))(this);
		}

		::System::Single get_Blur()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_GET_BLUR_OFFSET))(this);
		}

		::System::Boolean get_UseAtlas()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_GET_USEATLAS_OFFSET))(this);
		}

		::ChocDino::UIFX::OutlineDirection get_Direction()
		{
			return ((::ChocDino::UIFX::OutlineDirection(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_GET_DIRECTION_OFFSET))(this);
		}

		::System::Void set_DistanceShape(::ChocDino::UIFX::DistanceShape E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::DistanceShape))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_SET_DISTANCESHAPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* GetDisplayShaderPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_GETDISPLAYSHADERPATH_OFFSET))(this);
		}

		::System::Void GetFilterAdjustSize(::UnityEngine::Vector2Int& E3360F8366A889D5, ::UnityEngine::Vector2Int& B32D329DBA297DDC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int&, ::UnityEngine::Vector2Int&))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_GETFILTERADJUSTSIZE_OFFSET))(this, E3360F8366A889D5, B32D329DBA297DDC);
		}

		::UnityEngine::Vector2Int GetRequiredAtlasSize()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_GETREQUIREDATLASSIZE_OFFSET))(this);
		}

		::System::Void set_Softness(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_SET_SOFTNESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_ONENABLE_OFFSET))(this);
		}

		::System::Boolean get_IsAtlasActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_GET_ISATLASACTIVE_OFFSET))(this);
		}

		::ChocDino::UIFX::OutlineMethod get_Method()
		{
			return ((::ChocDino::UIFX::OutlineMethod(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_GET_METHOD_OFFSET))(this);
		}

		::System::Boolean DoParametersModifySource()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_DOPARAMETERSMODIFYSOURCE_OFFSET))(this);
		}

		::ChocDino::UIFX::DistanceShape get_DistanceShape()
		{
			return ((::ChocDino::UIFX::DistanceShape(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_GET_DISTANCESHAPE_OFFSET))(this);
		}

		::System::Void set_Method(::ChocDino::UIFX::OutlineMethod E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::OutlineMethod))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_SET_METHOD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RewriteQuadForAtlas(::UnityEngine::UI::VertexHelper* F3CA59C82ECDBCF1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_REWRITEQUADFORATLAS_OFFSET))(this, F3CA59C82ECDBCF1);
		}

		::System::Single get_Size()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_GET_SIZE_OFFSET))(this);
		}

		::System::Void SetupDisplayMaterial(::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::Texture* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_SETUPDISPLAYMATERIAL_OFFSET))(this, FF234AD3F764F6AB, EA4F97DD668BF1E6);
		}

		::System::Single get_SourceAlpha()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_GET_SOURCEALPHA_OFFSET))(this);
		}

		::System::Void UnregisterAtlas()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_UNREGISTERATLAS_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_ONDISABLE_OFFSET))(this);
		}

		::System::Void BuildOutputQuad(::UnityEngine::UI::VertexHelper* F3CA59C82ECDBCF1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_BUILDOUTPUTQUAD_OFFSET))(this, F3CA59C82ECDBCF1);
		}

		::System::Single get_Softness()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_GET_SOFTNESS_OFFSET))(this);
		}

		::System::Void SetupFilterParams()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_SETUPFILTERPARAMS_OFFSET))(this);
		}

		::UnityEngine::Material* GetModifiedMaterial(::UnityEngine::Material* A6EA921AEC4D1F93)
		{
			return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_GETMODIFIEDMATERIAL_OFFSET))(this, A6EA921AEC4D1F93);
		}

		::System::Boolean CanApplyFilter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_CANAPPLYFILTER_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* RenderFilters(::UnityEngine::RenderTexture* FF234AD3F764F6AB)
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_RENDERFILTERS_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Void set_Color(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_SET_COLOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean get_GlobalUseAtlas()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_GET_GLOBALUSEATLAS_OFFSET))();
		}

		::System::Void set_SourceAlpha(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_SET_SOURCEALPHA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UseAtlas(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_SET_USEATLAS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Direction(::ChocDino::UIFX::OutlineDirection E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::OutlineDirection))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_SET_DIRECTION_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::RenderTexture* get_LastSourceTexture()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_GET_LASTSOURCETEXTURE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_UPDATE_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_LastResultTexture()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_GET_LASTRESULTTEXTURE_OFFSET))(this);
		}

		::System::Void RegisterAtlas()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_REGISTERATLAS_OFFSET))(this);
		}

		static ::System::Void set_GlobalUseAtlas(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_SET_GLOBALUSEATLAS_OFFSET))(E195662459BB85EA);
		}

		::System::Void set_Size(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTER_SET_SIZE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
