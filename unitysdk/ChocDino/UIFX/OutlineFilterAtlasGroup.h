#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/OutlineDirection.h"
#include "unitysdk/ChocDino/UIFX/OutlineMethod.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RenderTextureFormat.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/ChocDino/UIFX/RectPacker_PackedRect.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace ChocDino::UIFX { class OutlineFilter; }
namespace ChocDino::UIFX { class RectPacker; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RenderTexture; }

#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_BLITTOATLAS_OFFSET UNITYSDK_OFFSET(0xD7E36E0)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_BLITTOSUBRECT_OFFSET UNITYSDK_OFFSET(0xD8063D0)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_CLEARATLAS_OFFSET UNITYSDK_OFFSET(0xD8057D0)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_COPYSTENCILFROMMATERIAL_OFFSET UNITYSDK_OFFSET(0xD7E3BB0)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_ENSURECOPYMATERIAL_OFFSET UNITYSDK_OFFSET(0xD806920)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_ENSURESHAREDMATERIAL_OFFSET UNITYSDK_OFFSET(0xD806AB0)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_FREERESOURCES_OFFSET UNITYSDK_OFFSET(0xD805480)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_GETATLASUVRECT_OFFSET UNITYSDK_OFFSET(0xD7E17E0)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_GETSHAREDMATERIAL_OFFSET UNITYSDK_OFFSET(0xD7E3F70)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_GET_DIRECTION_OFFSET UNITYSDK_OFFSET(0xD807060)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_GET_FILTERCOUNT_OFFSET UNITYSDK_OFFSET(0xD7E2330)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_GET_LAYOUTVERSION_OFFSET UNITYSDK_OFFSET(0xD806D80)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_GET_METHOD_OFFSET UNITYSDK_OFFSET(0xD807050)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_GET_RESOLUTIONSCALE_OFFSET UNITYSDK_OFFSET(0xD8058B0)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_MARKLAYOUTDIRTY_OFFSET UNITYSDK_OFFSET(0xD7E36D0)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_REALLOCATEATLASRTS_OFFSET UNITYSDK_OFFSET(0xD805520)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_REBLITALLCACHEDCONTENT_OFFSET UNITYSDK_OFFSET(0xD805F90)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_REGISTER_OFFSET UNITYSDK_OFFSET(0xD8070A0)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_RELEASEATLASRTS_OFFSET UNITYSDK_OFFSET(0xD8056B0)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_RESETSTENCIL_OFFSET UNITYSDK_OFFSET(0xD7E3D00)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_RESOLVEFORMATSFROMFILTERS_OFFSET UNITYSDK_OFFSET(0xD805E80)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_RESOLVEFORMATSFROM_OFFSET UNITYSDK_OFFSET(0xD806640)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_SANITIZEFORMAT_OFFSET UNITYSDK_OFFSET(0xD807070)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_SET_DIRECTION_OFFSET UNITYSDK_OFFSET(0xD806DA0)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_SET_LAYOUTVERSION_OFFSET UNITYSDK_OFFSET(0xD806D90)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_SET_METHOD_OFFSET UNITYSDK_OFFSET(0xD807040)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_SET_RESOLUTIONSCALE_OFFSET UNITYSDK_OFFSET(0xD805510)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_TRYGETPACKEDRECT_OFFSET UNITYSDK_OFFSET(0xD7E3620)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_UNREGISTER_OFFSET UNITYSDK_OFFSET(0xD805390)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_UPDATELAYOUT_OFFSET UNITYSDK_OFFSET(0xD7E0E00)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_UPDATESHAREDMATERIAL_OFFSET UNITYSDK_OFFSET(0xD7E3E50)
#define CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xD806DB0)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int OutlineFilterAtlasGroup_TypeDefinitionIndex = 57893;

	class OutlineFilterAtlasGroup : public ::System::Object
	{
	public:
		static ::UnityEngine::Material** StaticGet__copyMat()
		{
			return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(OutlineFilterAtlasGroup_TypeDefinitionIndex)->GetStaticField(0x21288, 2);
		}
		// static const ::System::String* AtlasShaderPath; // 0x0
		// static const ::System::String* CopyShaderPath; // 0x0
		// static const ::System::Int32 InitialAtlasSize = 0x40; // 0x0
		// static const ::System::Int32 MaxAtlasSize = 0x800; // 0x0
		// static const ::System::Int32 AtlasPadding = 0x2; // 0x0
		// static const ::System::Single MinDownscaleFactor; // 0x0
		::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* _scaledPackSizes; // 0x10
		::UnityEngine::Material* _sharedDisplayMaterial; // 0x18
		::UnityEngine::RenderTexture* _sourceAtlas; // 0x20
		::UnityEngine::RenderTexture* _resultAtlas; // 0x28
		::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* _packSizes; // 0x30
		::ChocDino::UIFX::RectPacker* _packer; // 0x38
		::System::Collections::Generic::List_1<::ChocDino::UIFX::OutlineFilter*>* _filters; // 0x40
		::System::Collections::Generic::Dictionary_2<::ChocDino::UIFX::OutlineFilter*, ::System::Object*>* _packedRects; // 0x48
		::System::Single _ResolutionScale_k__BackingField; // 0x50
		::ChocDino::UIFX::OutlineMethod _Method_k__BackingField; // 0x54
		::UnityEngine::RenderTextureFormat _sourceAtlasFormat; // 0x58
		::ChocDino::UIFX::OutlineDirection _Direction_k__BackingField; // 0x5C
		::System::Int32 _LayoutVersion_k__BackingField; // 0x60
		::UnityEngine::RenderTextureFormat _resultAtlasFormat; // 0x64
		::System::Boolean _layoutDirty; // 0x68
		::System::Boolean _formatsResolvedFromTextures; // 0x69

		::System::Void _ctor(::ChocDino::UIFX::OutlineMethod E9D95F37F8454EEA, ::ChocDino::UIFX::OutlineDirection EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::OutlineMethod, ::ChocDino::UIFX::OutlineDirection))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP__CTOR_OFFSET))(this, E9D95F37F8454EEA, EB43923D60F530A4);
		}

		::System::Void Unregister(::ChocDino::UIFX::OutlineFilter* A9381041F1373AA2)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::OutlineFilter*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_UNREGISTER_OFFSET))(this, A9381041F1373AA2);
		}

		::System::Void set_ResolutionScale(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_SET_RESOLUTIONSCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ReallocateAtlasRTs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_REALLOCATEATLASRTS_OFFSET))(this);
		}

		::System::Single get_ResolutionScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_GET_RESOLUTIONSCALE_OFFSET))(this);
		}

		::System::Int32 get_FilterCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_GET_FILTERCOUNT_OFFSET))(this);
		}

		::System::Boolean UpdateLayout(::System::Func_2<::ChocDino::UIFX::OutlineFilter*, ::UnityEngine::Vector2Int>* F915C8E92ABC9C95)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Func_2<::ChocDino::UIFX::OutlineFilter*, ::UnityEngine::Vector2Int>*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_UPDATELAYOUT_OFFSET))(this, F915C8E92ABC9C95);
		}

		::System::Void ClearAtlas()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_CLEARATLAS_OFFSET))(this);
		}

		::System::Void ResetStencil()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_RESETSTENCIL_OFFSET))(this);
		}

		::System::Void ReblitAllCachedContent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_REBLITALLCACHEDCONTENT_OFFSET))(this);
		}

		::System::Void ReleaseAtlasRTs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_RELEASEATLASRTS_OFFSET))(this);
		}

		::System::Void BlitToAtlas(::ChocDino::UIFX::OutlineFilter* A9381041F1373AA2, ::UnityEngine::RenderTexture* FF234AD3F764F6AB, ::UnityEngine::RenderTexture* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::OutlineFilter*, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_BLITTOATLAS_OFFSET))(this, A9381041F1373AA2, FF234AD3F764F6AB, EA4F97DD668BF1E6);
		}

		static ::System::Void BlitToSubRect(::UnityEngine::RenderTexture* FB7E3A88246FD4A5, ::UnityEngine::RenderTexture* B004EC191B10CA07, ::ChocDino::UIFX::RectPacker_PackedRect E06BE1C1951878ED)
		{
			return ((::System::Void(*)(::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*, ::ChocDino::UIFX::RectPacker_PackedRect))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_BLITTOSUBRECT_OFFSET))(FB7E3A88246FD4A5, B004EC191B10CA07, E06BE1C1951878ED);
		}

		::System::Boolean TryGetPackedRect(::ChocDino::UIFX::OutlineFilter* A9381041F1373AA2, ::ChocDino::UIFX::RectPacker_PackedRect& E06BE1C1951878ED)
		{
			return ((::System::Boolean(*)(::PVOID, ::ChocDino::UIFX::OutlineFilter*, ::ChocDino::UIFX::RectPacker_PackedRect&))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_TRYGETPACKEDRECT_OFFSET))(this, A9381041F1373AA2, E06BE1C1951878ED);
		}

		::UnityEngine::Material* GetSharedMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_GETSHAREDMATERIAL_OFFSET))(this);
		}

		::System::Int32 get_LayoutVersion()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_GET_LAYOUTVERSION_OFFSET))(this);
		}

		::System::Void set_LayoutVersion(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_SET_LAYOUTVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Direction(::ChocDino::UIFX::OutlineDirection E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::OutlineDirection))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_SET_DIRECTION_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void EnsureCopyMaterial()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_ENSURECOPYMATERIAL_OFFSET))();
		}

		::System::Void FreeResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_FREERESOURCES_OFFSET))(this);
		}

		::System::Void set_Method(::ChocDino::UIFX::OutlineMethod E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::OutlineMethod))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_SET_METHOD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean ResolveFormatsFromFilters()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_RESOLVEFORMATSFROMFILTERS_OFFSET))(this);
		}

		::ChocDino::UIFX::OutlineMethod get_Method()
		{
			return ((::ChocDino::UIFX::OutlineMethod(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_GET_METHOD_OFFSET))(this);
		}

		::ChocDino::UIFX::OutlineDirection get_Direction()
		{
			return ((::ChocDino::UIFX::OutlineDirection(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_GET_DIRECTION_OFFSET))(this);
		}

		::System::Boolean ResolveFormatsFrom(::UnityEngine::RenderTexture* FF234AD3F764F6AB, ::UnityEngine::RenderTexture* EA4F97DD668BF1E6, ::System::Boolean& BDD194846353FDC9)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*, ::System::Boolean&))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_RESOLVEFORMATSFROM_OFFSET))(this, FF234AD3F764F6AB, EA4F97DD668BF1E6, BDD194846353FDC9);
		}

		::System::Void MarkLayoutDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_MARKLAYOUTDIRTY_OFFSET))(this);
		}

		::System::Void UpdateSharedMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_UPDATESHAREDMATERIAL_OFFSET))(this);
		}

		::System::Void EnsureSharedMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_ENSURESHAREDMATERIAL_OFFSET))(this);
		}

		::System::Void Register(::ChocDino::UIFX::OutlineFilter* A9381041F1373AA2)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::OutlineFilter*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_REGISTER_OFFSET))(this, A9381041F1373AA2);
		}

		::UnityEngine::Rect GetAtlasUVRect(::ChocDino::UIFX::OutlineFilter* A9381041F1373AA2)
		{
			return ((::UnityEngine::Rect(*)(::PVOID, ::ChocDino::UIFX::OutlineFilter*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_GETATLASUVRECT_OFFSET))(this, A9381041F1373AA2);
		}

		static ::UnityEngine::RenderTextureFormat SanitizeFormat(::UnityEngine::RenderTextureFormat FE25F91B8C8E97FF)
		{
			return ((::UnityEngine::RenderTextureFormat(*)(::UnityEngine::RenderTextureFormat))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_SANITIZEFORMAT_OFFSET))(FE25F91B8C8E97FF);
		}

		::System::Void CopyStencilFromMaterial(::UnityEngine::Material* FB7E3A88246FD4A5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_OUTLINEFILTERATLASGROUP_COPYSTENCILFROMMATERIAL_OFFSET))(this, FB7E3A88246FD4A5);
		}
	};
}
