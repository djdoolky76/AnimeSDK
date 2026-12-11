#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/FilterRenderSpace.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/RectInt.h"

namespace ChocDino::UIFX { class Compositor; }
namespace ChocDino::UIFX { class FilterBase; }
namespace ChocDino::UIFX { class ScreenRectFromMeshes; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace TMPro { class TMP_SubMeshUI; }
namespace TMPro { class TMP_Text; }
namespace TMPro { class TextMeshProUGUI; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::UI { class Graphic; }
namespace UnityEngine::UI { class VertexHelper; }

#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_APPLYOUTPUTMESHANDMATERIAL_OFFSET UNITYSDK_OFFSET(0xD835E00)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_APPLYPREVIOUSOUTPUT_OFFSET UNITYSDK_OFFSET(0xD832880)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_AWAKE_OFFSET UNITYSDK_OFFSET(0xD832960)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_BEGINCOPYRENDER_OFFSET UNITYSDK_OFFSET(0xD8326C0)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_CALCULATESCREENRECT_OFFSET UNITYSDK_OFFSET(0xD8338A0)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_CANAPPLYFILTER_OFFSET UNITYSDK_OFFSET(0xD833600)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_GATHERSUBMESHES_OFFSET UNITYSDK_OFFSET(0xD8361D0)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_GETRENDERCAMERA_OFFSET UNITYSDK_OFFSET(0xD8366E0)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_GET_APPLYTOSPRITES_OFFSET UNITYSDK_OFFSET(0xD836C90)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_GET_FILTERS_OFFSET UNITYSDK_OFFSET(0xD8369B0)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_GET_GRAPHICCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD832E30)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_GET_RECTTRANSFORMCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD836130)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_GET_RENDERSPACE_OFFSET UNITYSDK_OFFSET(0xD837BF0)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_GET_UPDATEONTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD8326B0)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_HANDLEVERTEXCOLORS_OFFSET UNITYSDK_OFFSET(0xD837560)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_HASACTIVEFILTERS_OFFSET UNITYSDK_OFFSET(0xD8337A0)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_ISVERTEXTINTCOLORSPACECONVERSIONAGNOSTIC_OFFSET UNITYSDK_OFFSET(0xD832ED0)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_LOGFUNC_OFFSET UNITYSDK_OFFSET(0xD8329B0)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_LOG_OFFSET UNITYSDK_OFFSET(0xD832950)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0xD8368E0)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD836FD0)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD8329C0)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_ONGRAPHICMATERIALDIRTIED_OFFSET UNITYSDK_OFFSET(0xD837A10)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_ONGRAPHICVERTICESDIRTIED_OFFSET UNITYSDK_OFFSET(0xD8366D0)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_ONTEXTGEOMERYREBUILT_OFFSET UNITYSDK_OFFSET(0xD836CA0)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_RELEASECOPYTEX_OFFSET UNITYSDK_OFFSET(0xD832750)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_RENDERTOTEXTURE_OFFSET UNITYSDK_OFFSET(0xD834780)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_SETCOPYABLE_OFFSET UNITYSDK_OFFSET(0xD837550)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_SETUPMATERIALTMPRO_OFFSET UNITYSDK_OFFSET(0xD8375A0)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_SET_APPLYTOSPRITES_OFFSET UNITYSDK_OFFSET(0xD837B50)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_SET_FILTERS_OFFSET UNITYSDK_OFFSET(0xD837A20)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_SET_RENDERSPACE_OFFSET UNITYSDK_OFFSET(0xD837AA0)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_SET_UPDATEONTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD8327E0)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_TAKECOPYTEX_OFFSET UNITYSDK_OFFSET(0xD837A90)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_UPDATE_OFFSET UNITYSDK_OFFSET(0xD837C00)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_WILLRENDERCANVASES_OFFSET UNITYSDK_OFFSET(0xD8333B0)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO__CCTOR_OFFSET UNITYSDK_OFFSET(0xD836A10)
#define CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO__CTOR_OFFSET UNITYSDK_OFFSET(0xD836BC0)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int FilterStackTextMeshPro_TypeDefinitionIndex = 60768;

	class FilterStackTextMeshPro : public ::UnityEngine::EventSystems::UIBehaviour
	{
	public:
		static ::System::Collections::Generic::List_1<::TMPro::TMP_SubMeshUI*>** StaticGet__subMeshTemp()
		{
			return (::System::Collections::Generic::List_1<::TMPro::TMP_SubMeshUI*>**)Il2CppClass::FromTypeDefinitionIndex(FilterStackTextMeshPro_TypeDefinitionIndex)->GetStaticField(0x211E0, 2);
		}
		static ::UnityEngine::Color32* StaticGet__color32White()
		{
			return (::UnityEngine::Color32*)Il2CppClass::FromTypeDefinitionIndex(FilterStackTextMeshPro_TypeDefinitionIndex)->GetStaticField(0x9758, 1);
		}
		::System::Boolean _iscopyToTex; // 0x20
		::System::Byte _padding0[0x7];
		::UnityEngine::RenderTexture* _copyTex; // 0x28
		::UnityEngine::UI::Graphic* _graphic; // 0x30
		::UnityEngine::RectTransform* _rectTransform; // 0x38
		::TMPro::TextMeshProUGUI* _textMeshPro; // 0x40
		::System::Collections::Generic::List_1<::TMPro::TMP_SubMeshUI*>* _subMeshes; // 0x48
		::ChocDino::UIFX::ScreenRectFromMeshes* _screenRect; // 0x50
		::ChocDino::UIFX::Compositor* _composite; // 0x58
		::UnityEngine::RenderTexture* _rt; // 0x60
		::UnityEngine::RenderTexture* _rt2; // 0x68
		::UnityEngine::Material* _displayMaterial; // 0x70
		::UnityEngine::UI::VertexHelper* _quadVertices; // 0x78
		::System::Collections::Generic::List_1<::UnityEngine::Color>* _vertexColors; // 0x80
		::UnityEngine::Mesh* _quadMesh; // 0x88
		::System::Int32 _lastRenderFrame; // 0x90
		::System::Boolean _needsRendering; // 0x94
		::System::Boolean _issuedLargeTextureSizeWarning; // 0x95
		::System::Boolean _applyToSprites; // 0x96
		::System::Boolean _updateOnTransform; // 0x97
		::System::Boolean _relativeToTransformScale; // 0x98
		::System::Byte _padding1[0x3];
		::ChocDino::UIFX::FilterRenderSpace _renderSpace; // 0x9C
		::System::Single _relativeFontSize; // 0xA0
		::System::Byte _padding2[0x4];
		::Il2CppArray<::ChocDino::UIFX::FilterBase*>* _filters; // 0xA8
		::UnityEngine::Matrix4x4 _previousLocalToWorldMatrix; // 0xB0
		::UnityEngine::Matrix4x4 _previousCameraMatrix; // 0xF0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO__CTOR_OFFSET))(this);
		}

		::System::Boolean get_UpdateOnTransform()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_GET_UPDATEONTRANSFORM_OFFSET))(this);
		}

		::System::Void BeginCopyRender()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_BEGINCOPYRENDER_OFFSET))(this);
		}

		::System::Void set_UpdateOnTransform(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_SET_UPDATEONTRANSFORM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ApplyPreviousOutput()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_APPLYPREVIOUSOUTPUT_OFFSET))(this);
		}

		::System::Void LOG(::System::String* E4F2DCCA5EBA2BCF, ::System::String* F43556778CC24877)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_LOG_OFFSET))(this, E4F2DCCA5EBA2BCF, F43556778CC24877);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_AWAKE_OFFSET))(this);
		}

		::System::Void LOGFUNC(::System::String* E4F2DCCA5EBA2BCF, ::System::String* F43556778CC24877)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_LOGFUNC_OFFSET))(this, E4F2DCCA5EBA2BCF, F43556778CC24877);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_ONENABLE_OFFSET))(this);
		}

		static ::System::Boolean IsVertexTintColorSpaceConversionAgnostic(::TMPro::TMP_Text* EF0C3CFF8A82106C)
		{
			return ((::System::Boolean(*)(::TMPro::TMP_Text*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_ISVERTEXTINTCOLORSPACECONVERSIONAGNOSTIC_OFFSET))(EF0C3CFF8A82106C);
		}

		::System::Void WillRenderCanvases()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_WILLRENDERCANVASES_OFFSET))(this);
		}

		::UnityEngine::RectTransform* get_RectTransformComponent()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_GET_RECTTRANSFORMCOMPONENT_OFFSET))(this);
		}

		::System::Void GatherSubMeshes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_GATHERSUBMESHES_OFFSET))(this);
		}

		::System::Void OnGraphicVerticesDirtied()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_ONGRAPHICVERTICESDIRTIED_OFFSET))(this);
		}

		::UnityEngine::UI::Graphic* get_GraphicComponent()
		{
			return ((::UnityEngine::UI::Graphic*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_GET_GRAPHICCOMPONENT_OFFSET))(this);
		}

		::UnityEngine::Camera* GetRenderCamera()
		{
			return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_GETRENDERCAMERA_OFFSET))(this);
		}

		::System::Void ReleaseCopyTex()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_RELEASECOPYTEX_OFFSET))(this);
		}

		::System::Void OnDidApplyAnimationProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::ChocDino::UIFX::FilterBase*>* get_Filters()
		{
			return ((::System::Collections::Generic::List_1<::ChocDino::UIFX::FilterBase*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_GET_FILTERS_OFFSET))(this);
		}

		::System::Void CalculateScreenRect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_CALCULATESCREENRECT_OFFSET))(this);
		}

		::System::Boolean get_ApplyToSprites()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_GET_APPLYTOSPRITES_OFFSET))(this);
		}

		::System::Void ApplyOutputMeshAndMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_APPLYOUTPUTMESHANDMATERIAL_OFFSET))(this);
		}

		::System::Void OnTextGeomeryRebuilt(::UnityEngine::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_ONTEXTGEOMERYREBUILT_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_ONDISABLE_OFFSET))(this);
		}

		::System::Void SetCopyable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_SETCOPYABLE_OFFSET))(this);
		}

		::System::Boolean HasActiveFilters()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_HASACTIVEFILTERS_OFFSET))(this);
		}

		::System::Boolean CanApplyFilter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_CANAPPLYFILTER_OFFSET))(this);
		}

		::System::Void HandleVertexColors(::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Material* B81365029BF3C26C, ::System::Boolean A12F2E0072490B76)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*, ::UnityEngine::Material*, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_HANDLEVERTEXCOLORS_OFFSET))(this, F4EB4AC59F63464E, B81365029BF3C26C, A12F2E0072490B76);
		}

		::System::Void SetupMaterialTMPro(::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::RectInt FFFCAAAA299C6280)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Camera*, ::UnityEngine::RectInt))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_SETUPMATERIALTMPRO_OFFSET))(this, B81365029BF3C26C, F5E5245F24835D14, FFFCAAAA299C6280);
		}

		::System::Void OnGraphicMaterialDirtied()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_ONGRAPHICMATERIALDIRTIED_OFFSET))(this);
		}

		::System::Void set_Filters(::System::Collections::Generic::List_1<::ChocDino::UIFX::FilterBase*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::ChocDino::UIFX::FilterBase*>*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_SET_FILTERS_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::RenderTexture* TakeCopyTex()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_TAKECOPYTEX_OFFSET))(this);
		}

		::System::Void RenderToTexture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_RENDERTOTEXTURE_OFFSET))(this);
		}

		::System::Void set_RenderSpace(::ChocDino::UIFX::FilterRenderSpace E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::FilterRenderSpace))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_SET_RENDERSPACE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ApplyToSprites(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_SET_APPLYTOSPRITES_OFFSET))(this, E195662459BB85EA);
		}

		::ChocDino::UIFX::FilterRenderSpace get_RenderSpace()
		{
			return ((::ChocDino::UIFX::FilterRenderSpace(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_GET_RENDERSPACE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERSTACKTEXTMESHPRO_UPDATE_OFFSET))(this);
		}
	};
}
