#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/FilterExpand.h"
#include "unitysdk/ChocDino/UIFX/FilterRenderSpace.h"
#include "unitysdk/ChocDino/UIFX/FilterSourceArea.h"
#include "unitysdk/ChocDino/UIFX/RectAdjustOptions.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/UIVertex.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace ChocDino::UIFX { class Compositor; }
namespace ChocDino::UIFX { class ScreenRectFromMeshes; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class CanvasRenderer; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::UI { class Graphic; }
namespace UnityEngine::UI { class MaskableGraphic; }
namespace UnityEngine::UI { class VertexHelper; }

#define CHOCDINO_UIFX_FILTERBASE_ADJUSTRECT_OFFSET UNITYSDK_OFFSET(0xD80FEB0)
#define CHOCDINO_UIFX_FILTERBASE_APPLYMESH_OFFSET UNITYSDK_OFFSET(0xD80DD80)
#define CHOCDINO_UIFX_FILTERBASE_BUILDOUTPUTQUAD_OFFSET UNITYSDK_OFFSET(0xD7E2350)
#define CHOCDINO_UIFX_FILTERBASE_CANAPPLYFILTER_OFFSET UNITYSDK_OFFSET(0xD7E4050)
#define CHOCDINO_UIFX_FILTERBASE_CANSELFRENDER_OFFSET UNITYSDK_OFFSET(0xD80F240)
#define CHOCDINO_UIFX_FILTERBASE_DOPARAMETERSMODIFYSOURCE_OFFSET UNITYSDK_OFFSET(0xD7D5010)
#define CHOCDINO_UIFX_FILTERBASE_FORCEUPDATE_OFFSET UNITYSDK_OFFSET(0xD7E4910)
#define CHOCDINO_UIFX_FILTERBASE_GENERATESCREENRECT_OFFSET UNITYSDK_OFFSET(0xD8123A0)
#define CHOCDINO_UIFX_FILTERBASE_GETALPHA_OFFSET UNITYSDK_OFFSET(0xD810360)
#define CHOCDINO_UIFX_FILTERBASE_GETCANVAS_OFFSET UNITYSDK_OFFSET(0xD810FB0)
#define CHOCDINO_UIFX_FILTERBASE_GETCOMBINEDUIALPHA_OFFSET UNITYSDK_OFFSET(0xD80F9F0)
#define CHOCDINO_UIFX_FILTERBASE_GETDEBUGSTRING_OFFSET UNITYSDK_OFFSET(0xD811420)
#define CHOCDINO_UIFX_FILTERBASE_GETDEBUGTEXTURES_OFFSET UNITYSDK_OFFSET(0xD813D10)
#define CHOCDINO_UIFX_FILTERBASE_GETDISPLAYSHADERPATH_OFFSET UNITYSDK_OFFSET(0xD813A20)
#define CHOCDINO_UIFX_FILTERBASE_GETFILTERADJUSTSIZE_OFFSET UNITYSDK_OFFSET(0xD813CF0)
#define CHOCDINO_UIFX_FILTERBASE_GETLOCALRECT_OFFSET UNITYSDK_OFFSET(0xD813CB0)
#define CHOCDINO_UIFX_FILTERBASE_GETMODIFIEDMATERIAL_OFFSET UNITYSDK_OFFSET(0xD7E2F80)
#define CHOCDINO_UIFX_FILTERBASE_GETRENDERCAMERA_OFFSET UNITYSDK_OFFSET(0xD80FCE0)
#define CHOCDINO_UIFX_FILTERBASE_GETRESOLUTIONSCALINGFACTOR_OFFSET UNITYSDK_OFFSET(0xD810250)
#define CHOCDINO_UIFX_FILTERBASE_GET_BASEMATERIALCOPY_OFFSET UNITYSDK_OFFSET(0xD8118E0)
#define CHOCDINO_UIFX_FILTERBASE_GET_CANVASRENDERCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD80E320)
#define CHOCDINO_UIFX_FILTERBASE_GET_DISABLERENDERING_OFFSET UNITYSDK_OFFSET(0xD811990)
#define CHOCDINO_UIFX_FILTERBASE_GET_EXPAND_OFFSET UNITYSDK_OFFSET(0xD814870)
#define CHOCDINO_UIFX_FILTERBASE_GET_FILTERCANVAS_OFFSET UNITYSDK_OFFSET(0xD811980)
#define CHOCDINO_UIFX_FILTERBASE_GET_FILTERMESH_OFFSET UNITYSDK_OFFSET(0xD813D00)
#define CHOCDINO_UIFX_FILTERBASE_GET_GRAPHICCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD80E580)
#define CHOCDINO_UIFX_FILTERBASE_GET_MASKABLEGRAPHICCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD7E3A30)
#define CHOCDINO_UIFX_FILTERBASE_GET_MATERIALOUTPUTPREMULTIPLIEDALPHA_OFFSET UNITYSDK_OFFSET(0xD810410)
#define CHOCDINO_UIFX_FILTERBASE_GET_RECTADJUSTOPTIONS_OFFSET UNITYSDK_OFFSET(0xD814790)
#define CHOCDINO_UIFX_FILTERBASE_GET_RECTTRANSFORMCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD8147D0)
#define CHOCDINO_UIFX_FILTERBASE_GET_RENDERSPACE_OFFSET UNITYSDK_OFFSET(0xD813BA0)
#define CHOCDINO_UIFX_FILTERBASE_GET_RESOLUTIONSCALINGFACTOR_OFFSET UNITYSDK_OFFSET(0xD8147C0)
#define CHOCDINO_UIFX_FILTERBASE_GET_STRENGTH_OFFSET UNITYSDK_OFFSET(0xD813A30)
#define CHOCDINO_UIFX_FILTERBASE_GET_USERSCALE_OFFSET UNITYSDK_OFFSET(0xD80F190)
#define CHOCDINO_UIFX_FILTERBASE_GRABMESH_1_OFFSET UNITYSDK_OFFSET(0xD80E660)
#define CHOCDINO_UIFX_FILTERBASE_GRABMESH_OFFSET UNITYSDK_OFFSET(0xD8122A0)
#define CHOCDINO_UIFX_FILTERBASE_HASMESHCHANGED_OFFSET UNITYSDK_OFFSET(0xD8119A0)
#define CHOCDINO_UIFX_FILTERBASE_ISFILTERED_OFFSET UNITYSDK_OFFSET(0xD812D10)
#define CHOCDINO_UIFX_FILTERBASE_ISFILTERENABLED_OFFSET UNITYSDK_OFFSET(0xD810FA0)
#define CHOCDINO_UIFX_FILTERBASE_LOGFUNC_OFFSET UNITYSDK_OFFSET(0xD813CE0)
#define CHOCDINO_UIFX_FILTERBASE_LOG_OFFSET UNITYSDK_OFFSET(0xD811970)
#define CHOCDINO_UIFX_FILTERBASE_MODIFYMESH_1_OFFSET UNITYSDK_OFFSET(0xD813BB0)
#define CHOCDINO_UIFX_FILTERBASE_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0xD811E60)
#define CHOCDINO_UIFX_FILTERBASE_ONCANVASHIERARCHYCHANGED_OFFSET UNITYSDK_OFFSET(0xD811940)
#define CHOCDINO_UIFX_FILTERBASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD814750)
#define CHOCDINO_UIFX_FILTERBASE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0xD811920)
#define CHOCDINO_UIFX_FILTERBASE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD7D43B0)
#define CHOCDINO_UIFX_FILTERBASE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD7D4940)
#define CHOCDINO_UIFX_FILTERBASE_ONGRAPHICMATERIALDIRTIED_OFFSET UNITYSDK_OFFSET(0xD8118F0)
#define CHOCDINO_UIFX_FILTERBASE_ONPROPERTYCHANGE_OFFSET UNITYSDK_OFFSET(0xD7EE190)
#define CHOCDINO_UIFX_FILTERBASE_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0xD80FEA0)
#define CHOCDINO_UIFX_FILTERBASE_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0xD813A40)
#define CHOCDINO_UIFX_FILTERBASE_RENDERFILTERS_OFFSET UNITYSDK_OFFSET(0xD813CA0)
#define CHOCDINO_UIFX_FILTERBASE_RENDERFILTER_OFFSET UNITYSDK_OFFSET(0xD813F50)
#define CHOCDINO_UIFX_FILTERBASE_RENDERTOTEXTURE_OFFSET UNITYSDK_OFFSET(0xD812D30)
#define CHOCDINO_UIFX_FILTERBASE_RESOLVETOTEXTURE_OFFSET UNITYSDK_OFFSET(0xD810860)
#define CHOCDINO_UIFX_FILTERBASE_SAVETOPNG_OFFSET UNITYSDK_OFFSET(0xD8105B0)
#define CHOCDINO_UIFX_FILTERBASE_SETFILTERENABLED_OFFSET UNITYSDK_OFFSET(0xD810400)
#define CHOCDINO_UIFX_FILTERBASE_SETFINALRECT_OFFSET UNITYSDK_OFFSET(0xD810420)
#define CHOCDINO_UIFX_FILTERBASE_SETUPDISPLAYMATERIAL_OFFSET UNITYSDK_OFFSET(0xD7E1D10)
#define CHOCDINO_UIFX_FILTERBASE_SETUPMATERIALFORRENDERING_OFFSET UNITYSDK_OFFSET(0xD80F4E0)
#define CHOCDINO_UIFX_FILTERBASE_SET_DISABLERENDERING_OFFSET UNITYSDK_OFFSET(0xD811930)
#define CHOCDINO_UIFX_FILTERBASE_SET_EXPAND_OFFSET UNITYSDK_OFFSET(0xD810370)
#define CHOCDINO_UIFX_FILTERBASE_SET_RENDERSPACE_OFFSET UNITYSDK_OFFSET(0xD8102F0)
#define CHOCDINO_UIFX_FILTERBASE_SET_RESOLUTIONSCALINGFACTOR_OFFSET UNITYSDK_OFFSET(0xD8147B0)
#define CHOCDINO_UIFX_FILTERBASE_SET_STRENGTH_OFFSET UNITYSDK_OFFSET(0xD80F1A0)
#define CHOCDINO_UIFX_FILTERBASE_SET_USERSCALE_OFFSET UNITYSDK_OFFSET(0xD813B10)
#define CHOCDINO_UIFX_FILTERBASE_UPDATE_OFFSET UNITYSDK_OFFSET(0xD7E4BF0)
#define CHOCDINO_UIFX_FILTERBASE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD811900)
#define CHOCDINO_UIFX_FILTERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7D5220)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int FilterBase_TypeDefinitionIndex = 57915;

	class FilterBase : public ::UnityEngine::EventSystems::UIBehaviour
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::Canvas*>** StaticGet_s_canvasList()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Canvas*>**)Il2CppClass::FromTypeDefinitionIndex(FilterBase_TypeDefinitionIndex)->GetStaticField(0x212C0, 2);
		}
		static ::UnityEngine::UIVertex* StaticGet_s_vertex()
		{
			return (::UnityEngine::UIVertex*)Il2CppClass::FromTypeDefinitionIndex(FilterBase_TypeDefinitionIndex)->GetStaticField(0x9A6C, 1);
		}
		static ::System::Boolean* StaticGet__issuedModifyMeshWarning()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FilterBase_TypeDefinitionIndex)->GetStaticField(0x9AD8, 1);
		}
		static ::UnityEngine::Vector4* StaticGet_Alpha8TextureAdd()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(FilterBase_TypeDefinitionIndex)->GetStaticField(0x9ADC, 1);
		}
		// static const ::System::String* DefaultBlendShaderPath; // 0x0
		// static const ::System::String* ResolveShaderPath; // 0x0
		// static const ::System::String* TextMeshProShaderPrefix; // 0x0
		::System::Single _strength; // 0x20
		::ChocDino::UIFX::FilterRenderSpace _renderSpace; // 0x24
		::ChocDino::UIFX::FilterExpand _expand; // 0x28
		::ChocDino::UIFX::FilterSourceArea _sourceArea; // 0x2C
		::System::Boolean _isGraphicText; // 0x30
		::System::Byte _padding0[0x7];
		::UnityEngine::UI::Graphic* _graphic; // 0x38
		::UnityEngine::UI::MaskableGraphic* _maskableGraphic; // 0x40
		::UnityEngine::CanvasRenderer* _canvasRenderer; // 0x48
		::UnityEngine::RectTransform* _rectTransform; // 0x50
		::UnityEngine::Material* _baseMaterial; // 0x58
		::ChocDino::UIFX::ScreenRectFromMeshes* _screenRect; // 0x60
		::ChocDino::UIFX::Compositor* _composite; // 0x68
		::UnityEngine::Material* _displayMaterial; // 0x70
		::UnityEngine::Mesh* _mesh; // 0x78
		::System::Collections::Generic::List_1<::UnityEngine::Color>* _vertexColors; // 0x80
		::UnityEngine::Mesh* _quadMesh; // 0x88
		::UnityEngine::Material* _baseMaterialCopy; // 0x90
		::UnityEngine::Canvas* _canvas; // 0x98
		::System::Boolean _materialOutputPremultipliedAlpha; // 0xA0
		::System::Boolean _isFilterEnabled; // 0xA1
		::System::Byte _padding1[0x2];
		::System::Single _userScale; // 0xA4
		::System::Boolean _forceUpdate; // 0xA8
		::System::Byte _padding2[0x3];
		::ChocDino::UIFX::RectAdjustOptions _rectAdjustOptions; // 0xAC
		::System::Single _ResolutionScalingFactor_k__BackingField; // 0xB8
		::System::Byte _padding3[0x4];
		::UnityEngine::RenderTexture* _resolveTexture; // 0xC0
		::UnityEngine::Material* _resolveMaterial; // 0xC8
		::UnityEngine::Texture2D* _readableTexture; // 0xD0
		::System::Boolean _issuedLargeTextureSizeWarning; // 0xD8
		::System::Boolean _DisableRendering_k__BackingField; // 0xD9
		::System::Byte _padding4[0x6];
		::UnityEngine::Material* _lastBaseMaterial; // 0xE0
		::System::Boolean _isLastMaterialTMPro; // 0xE8
		::System::Boolean _graphicMaterialDirtied; // 0xE9
		::System::Byte _padding5[0x2];
		::UnityEngine::Matrix4x4 _previousLocalToWorldMatrix; // 0xEC
		::UnityEngine::Matrix4x4 _previousCameraMatrix; // 0x12C
		::System::Single _lastRenderAlpha; // 0x16C
		::UnityEngine::Vector2Int _lastRenderAdjustLeftDown; // 0x170
		::UnityEngine::Vector2Int _lastRenderAdjustRightUp; // 0x178
		::UnityEngine::Mesh* _blitMesh; // 0x180
		::UnityEngine::Rendering::CommandBuffer* _blitCommands; // 0x188
		::System::Boolean _isResolveTextureDirty; // 0x190
		::System::Byte _padding6[0x3];
		::System::Int32 _lastModifyMeshFrame; // 0x194
		::UnityEngine::Rect _rectRatio; // 0x198

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE__CCTOR_OFFSET))();
		}

		::System::Void ApplyMesh(::UnityEngine::Mesh* F4EB4AC59F63464E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_APPLYMESH_OFFSET))(this, F4EB4AC59F63464E);
		}

		::System::Single get_UserScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_GET_USERSCALE_OFFSET))(this);
		}

		::System::Void OnPropertyChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_ONPROPERTYCHANGE_OFFSET))(this);
		}

		::System::Void set_Strength(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_SET_STRENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean CanSelfRender()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_CANSELFRENDER_OFFSET))(this);
		}

		::UnityEngine::Material* GetModifiedMaterial(::UnityEngine::Material* A6EA921AEC4D1F93)
		{
			return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_GETMODIFIEDMATERIAL_OFFSET))(this, A6EA921AEC4D1F93);
		}

		::System::Void BuildOutputQuad(::UnityEngine::UI::VertexHelper* F3CA59C82ECDBCF1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_BUILDOUTPUTQUAD_OFFSET))(this, F3CA59C82ECDBCF1);
		}

		::System::Void OnRectTransformDimensionsChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET))(this);
		}

		::System::Void AdjustRect(::ChocDino::UIFX::ScreenRectFromMeshes* E06BE1C1951878ED)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::ScreenRectFromMeshes*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_ADJUSTRECT_OFFSET))(this, E06BE1C1951878ED);
		}

		::System::Void set_RenderSpace(::ChocDino::UIFX::FilterRenderSpace E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::FilterRenderSpace))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_SET_RENDERSPACE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::CanvasRenderer* get_CanvasRenderComponent()
		{
			return ((::UnityEngine::CanvasRenderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_GET_CANVASRENDERCOMPONENT_OFFSET))(this);
		}

		::System::Single GetAlpha()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_GETALPHA_OFFSET))(this);
		}

		::System::Void set_Expand(::ChocDino::UIFX::FilterExpand E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::FilterExpand))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_SET_EXPAND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetFilterEnabled(::System::Boolean E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_SETFILTERENABLED_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Boolean get_MaterialOutputPremultipliedAlpha()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_GET_MATERIALOUTPUTPREMULTIPLIEDALPHA_OFFSET))(this);
		}

		::System::Void SetFinalRect(::ChocDino::UIFX::ScreenRectFromMeshes* F2F220177B6DABC1)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::ScreenRectFromMeshes*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_SETFINALRECT_OFFSET))(this, F2F220177B6DABC1);
		}

		::System::Boolean SaveToPNG(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_SAVETOPNG_OFFSET))(this, F3750C4E81B54C2E);
		}

		::System::Boolean IsFilterEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_ISFILTERENABLED_OFFSET))(this);
		}

		::System::Void SetupMaterialForRendering(::UnityEngine::Material* A6EA921AEC4D1F93)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_SETUPMATERIALFORRENDERING_OFFSET))(this, A6EA921AEC4D1F93);
		}

		::UnityEngine::UI::Graphic* get_GraphicComponent()
		{
			return ((::UnityEngine::UI::Graphic*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_GET_GRAPHICCOMPONENT_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_ONENABLE_OFFSET))(this);
		}

		::System::String* GetDebugString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_GETDEBUGSTRING_OFFSET))(this);
		}

		::UnityEngine::Material* get_BaseMaterialCopy()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_GET_BASEMATERIALCOPY_OFFSET))(this);
		}

		::System::Void OnGraphicMaterialDirtied()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_ONGRAPHICMATERIALDIRTIED_OFFSET))(this);
		}

		::System::Single GetCombinedUIAlpha()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_GETCOMBINEDUIALPHA_OFFSET))(this);
		}

		::System::Void OnDidApplyAnimationProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
		}

		::System::Void set_DisableRendering(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_SET_DISABLERENDERING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void GetResolutionScalingFactor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_GETRESOLUTIONSCALINGFACTOR_OFFSET))(this);
		}

		::System::Boolean DoParametersModifySource()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_DOPARAMETERSMODIFYSOURCE_OFFSET))(this);
		}

		::System::Void OnCanvasHierarchyChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_ONCANVASHIERARCHYCHANGED_OFFSET))(this);
		}

		::System::Void LOG(::System::String* E4F2DCCA5EBA2BCF, ::System::String* F43556778CC24877)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_LOG_OFFSET))(this, E4F2DCCA5EBA2BCF, F43556778CC24877);
		}

		::UnityEngine::Canvas* get_FilterCanvas()
		{
			return ((::UnityEngine::Canvas*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_GET_FILTERCANVAS_OFFSET))(this);
		}

		::System::Boolean get_DisableRendering()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_GET_DISABLERENDERING_OFFSET))(this);
		}

		::UnityEngine::Camera* GetRenderCamera()
		{
			return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_GETRENDERCAMERA_OFFSET))(this);
		}

		::System::Boolean HasMeshChanged(::UnityEngine::UI::VertexHelper* F3CA59C82ECDBCF1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_HASMESHCHANGED_OFFSET))(this, F3CA59C82ECDBCF1);
		}

		::System::Void ModifyMesh(::UnityEngine::UI::VertexHelper* F3CA59C82ECDBCF1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_MODIFYMESH_OFFSET))(this, F3CA59C82ECDBCF1);
		}

		::System::Boolean IsFiltered()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_ISFILTERED_OFFSET))(this);
		}

		::System::Boolean RenderToTexture(::UnityEngine::RenderTexture* FD3041836DF6D607, ::UnityEngine::RenderTexture* FFDE27F41F2FD62E)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_RENDERTOTEXTURE_OFFSET))(this, FD3041836DF6D607, FFDE27F41F2FD62E);
		}

		::System::String* GetDisplayShaderPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_GETDISPLAYSHADERPATH_OFFSET))(this);
		}

		::System::Single get_Strength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_GET_STRENGTH_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_UPDATE_OFFSET))(this);
		}

		::System::Void OnTransformParentChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_ONTRANSFORMPARENTCHANGED_OFFSET))(this);
		}

		::System::Void set_UserScale(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_SET_USERSCALE_OFFSET))(this, E195662459BB85EA);
		}

		::ChocDino::UIFX::FilterRenderSpace get_RenderSpace()
		{
			return ((::ChocDino::UIFX::FilterRenderSpace(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_GET_RENDERSPACE_OFFSET))(this);
		}

		::System::Void ModifyMesh_1(::UnityEngine::Mesh* F4EB4AC59F63464E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_MODIFYMESH_1_OFFSET))(this, F4EB4AC59F63464E);
		}

		::UnityEngine::RenderTexture* RenderFilters(::UnityEngine::RenderTexture* FF234AD3F764F6AB)
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_RENDERFILTERS_OFFSET))(this, FF234AD3F764F6AB);
		}

		::UnityEngine::Rect GetLocalRect()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_GETLOCALRECT_OFFSET))(this);
		}

		::System::Void LOGFUNC(::System::String* E4F2DCCA5EBA2BCF, ::System::String* F43556778CC24877)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_LOGFUNC_OFFSET))(this, E4F2DCCA5EBA2BCF, F43556778CC24877);
		}

		::System::Void GetFilterAdjustSize(::UnityEngine::Vector2Int& E3360F8366A889D5, ::UnityEngine::Vector2Int& B32D329DBA297DDC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int&, ::UnityEngine::Vector2Int&))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_GETFILTERADJUSTSIZE_OFFSET))(this, E3360F8366A889D5, B32D329DBA297DDC);
		}

		::UnityEngine::Mesh* get_FilterMesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_GET_FILTERMESH_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Texture*>* GetDebugTextures()
		{
			return ((::Il2CppArray<::UnityEngine::Texture*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_GETDEBUGTEXTURES_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* ResolveToTexture()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_RESOLVETOTEXTURE_OFFSET))(this);
		}

		::System::Boolean RenderFilter(::System::Boolean EE4285593C1670F3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_RENDERFILTER_OFFSET))(this, EE4285593C1670F3);
		}

		::System::Void SetupDisplayMaterial(::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::Texture* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_SETUPDISPLAYMATERIAL_OFFSET))(this, FF234AD3F764F6AB, EA4F97DD668BF1E6);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_ONDESTROY_OFFSET))(this);
		}

		::ChocDino::UIFX::RectAdjustOptions get_RectAdjustOptions()
		{
			return ((::ChocDino::UIFX::RectAdjustOptions(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_GET_RECTADJUSTOPTIONS_OFFSET))(this);
		}

		::UnityEngine::Canvas* GetCanvas()
		{
			return ((::UnityEngine::Canvas*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_GETCANVAS_OFFSET))(this);
		}

		::System::Void set_ResolutionScalingFactor(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_SET_RESOLUTIONSCALINGFACTOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_ResolutionScalingFactor()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_GET_RESOLUTIONSCALINGFACTOR_OFFSET))(this);
		}

		::System::Void GrabMesh(::UnityEngine::UI::VertexHelper* F3CA59C82ECDBCF1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_GRABMESH_OFFSET))(this, F3CA59C82ECDBCF1);
		}

		::UnityEngine::UI::MaskableGraphic* get_MaskableGraphicComponent()
		{
			return ((::UnityEngine::UI::MaskableGraphic*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_GET_MASKABLEGRAPHICCOMPONENT_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_ONDISABLE_OFFSET))(this);
		}

		::UnityEngine::RectTransform* get_RectTransformComponent()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_GET_RECTTRANSFORMCOMPONENT_OFFSET))(this);
		}

		::System::Boolean CanApplyFilter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_CANAPPLYFILTER_OFFSET))(this);
		}

		::System::Void ForceUpdate(::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_FORCEUPDATE_OFFSET))(this, AA42E5E4C6D1A694);
		}

		::ChocDino::UIFX::FilterExpand get_Expand()
		{
			return ((::ChocDino::UIFX::FilterExpand(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_GET_EXPAND_OFFSET))(this);
		}

		::System::Boolean GenerateScreenRect()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_GENERATESCREENRECT_OFFSET))(this);
		}

		::System::Void GrabMesh_1(::UnityEngine::Mesh* F4EB4AC59F63464E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_FILTERBASE_GRABMESH_1_OFFSET))(this, F4EB4AC59F63464E);
		}
	};
}
