#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/MotionBlurReal_DirtySource.h"
#include "unitysdk/ChocDino/UIFX/VertexModifierSource.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/UIVertex.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class CanvasRenderer; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::UI { class Graphic; }
namespace UnityEngine::UI { class MaskableGraphic; }
namespace UnityEngine::UI { class VertexHelper; }

#define CHOCDINO_UIFX_MOTIONBLURREAL_CACHESTATE_OFFSET UNITYSDK_OFFSET(0xD7EF7A0)
#define CHOCDINO_UIFX_MOTIONBLURREAL_CANAPPLY_OFFSET UNITYSDK_OFFSET(0xD7F6470)
#define CHOCDINO_UIFX_MOTIONBLURREAL_CREATECOMPONENTS_OFFSET UNITYSDK_OFFSET(0xD7EF410)
#define CHOCDINO_UIFX_MOTIONBLURREAL_CREATEMOTIONBLURMESH_OFFSET UNITYSDK_OFFSET(0xD7F2750)
#define CHOCDINO_UIFX_MOTIONBLURREAL_DESTROYCOMPONENTS_OFFSET UNITYSDK_OFFSET(0xD7F18A0)
#define CHOCDINO_UIFX_MOTIONBLURREAL_FORCEMATERIALMODIFY_OFFSET UNITYSDK_OFFSET(0xD7F0600)
#define CHOCDINO_UIFX_MOTIONBLURREAL_FORCEMESHMODIFY_OFFSET UNITYSDK_OFFSET(0xD7F0530)
#define CHOCDINO_UIFX_MOTIONBLURREAL_GENERATEQUAD_OFFSET UNITYSDK_OFFSET(0xD7F19B0)
#define CHOCDINO_UIFX_MOTIONBLURREAL_GENERATERENDERMETRICS_OFFSET UNITYSDK_OFFSET(0xD7F65C0)
#define CHOCDINO_UIFX_MOTIONBLURREAL_GETCANVAS_OFFSET UNITYSDK_OFFSET(0xD7F02F0)
#define CHOCDINO_UIFX_MOTIONBLURREAL_GETLERPFACTORUNCLAMPED_OFFSET UNITYSDK_OFFSET(0xD7F54D0)
#define CHOCDINO_UIFX_MOTIONBLURREAL_GETMODIFIEDMATERIAL_OFFSET UNITYSDK_OFFSET(0xD7F7A80)
#define CHOCDINO_UIFX_MOTIONBLURREAL_GETRENDERCAMERA_OFFSET UNITYSDK_OFFSET(0xD7F5640)
#define CHOCDINO_UIFX_MOTIONBLURREAL_GET_CANVASRENDERCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD7F1660)
#define CHOCDINO_UIFX_MOTIONBLURREAL_GET_FRAMERATEINDEPENDENT_OFFSET UNITYSDK_OFFSET(0xD7F5560)
#define CHOCDINO_UIFX_MOTIONBLURREAL_GET_GRAPHICCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD7F00A0)
#define CHOCDINO_UIFX_MOTIONBLURREAL_GET_ISDIRTYSELFFORCED_OFFSET UNITYSDK_OFFSET(0xD7F2740)
#define CHOCDINO_UIFX_MOTIONBLURREAL_GET_ISDIRTYTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD7F65B0)
#define CHOCDINO_UIFX_MOTIONBLURREAL_GET_ISDIRTYVERTICES_OFFSET UNITYSDK_OFFSET(0xD7F19A0)
#define CHOCDINO_UIFX_MOTIONBLURREAL_GET_LERPUV_OFFSET UNITYSDK_OFFSET(0xD7EFDA0)
#define CHOCDINO_UIFX_MOTIONBLURREAL_GET_MASKABLEGRAPHICCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD7F5AD0)
#define CHOCDINO_UIFX_MOTIONBLURREAL_GET_SAMPLECOUNT_OFFSET UNITYSDK_OFFSET(0xD7F1990)
#define CHOCDINO_UIFX_MOTIONBLURREAL_GET_STRENGTH_OFFSET UNITYSDK_OFFSET(0xD7F73D0)
#define CHOCDINO_UIFX_MOTIONBLURREAL_GET_UPDATEMODE_OFFSET UNITYSDK_OFFSET(0xD7F7E30)
#define CHOCDINO_UIFX_MOTIONBLURREAL_HASGENERATEDMESH_OFFSET UNITYSDK_OFFSET(0xD7F0960)
#define CHOCDINO_UIFX_MOTIONBLURREAL_HASRENDERED_OFFSET UNITYSDK_OFFSET(0xD7F6410)
#define CHOCDINO_UIFX_MOTIONBLURREAL_ISTRACKINGTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD7EFD20)
#define CHOCDINO_UIFX_MOTIONBLURREAL_ISTRACKINGVERTICES_OFFSET UNITYSDK_OFFSET(0xD7EFD30)
#define CHOCDINO_UIFX_MOTIONBLURREAL_LATEUPDATE5_OFFSET UNITYSDK_OFFSET(0xD7F06D0)
#define CHOCDINO_UIFX_MOTIONBLURREAL_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD7F7810)
#define CHOCDINO_UIFX_MOTIONBLURREAL_MODIFYMESH_1_OFFSET UNITYSDK_OFFSET(0xD7F5C30)
#define CHOCDINO_UIFX_MOTIONBLURREAL_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0xD7EFD40)
#define CHOCDINO_UIFX_MOTIONBLURREAL_ONCANVASHIERARCHYCHANGED_OFFSET UNITYSDK_OFFSET(0xD7F0150)
#define CHOCDINO_UIFX_MOTIONBLURREAL_ONCULLINGCHANGED_OFFSET UNITYSDK_OFFSET(0xD7F1620)
#define CHOCDINO_UIFX_MOTIONBLURREAL_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0xD7F5570)
#define CHOCDINO_UIFX_MOTIONBLURREAL_ONDIRTYVERTICES_OFFSET UNITYSDK_OFFSET(0xD7F7E40)
#define CHOCDINO_UIFX_MOTIONBLURREAL_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD7F73E0)
#define CHOCDINO_UIFX_MOTIONBLURREAL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD7F56F0)
#define CHOCDINO_UIFX_MOTIONBLURREAL_PREPAREBUFFERS_OFFSET UNITYSDK_OFFSET(0xD7EFDB0)
#define CHOCDINO_UIFX_MOTIONBLURREAL_RENDERMESHTOTEXTURE_OFFSET UNITYSDK_OFFSET(0xD7F0970)
#define CHOCDINO_UIFX_MOTIONBLURREAL_RESETMOTION_OFFSET UNITYSDK_OFFSET(0xD7F0140)
#define CHOCDINO_UIFX_MOTIONBLURREAL_SET_FRAMERATEINDEPENDENT_OFFSET UNITYSDK_OFFSET(0xD7F77F0)
#define CHOCDINO_UIFX_MOTIONBLURREAL_SET_ISDIRTYSELFFORCED_OFFSET UNITYSDK_OFFSET(0xD7F1610)
#define CHOCDINO_UIFX_MOTIONBLURREAL_SET_ISDIRTYTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD7EF790)
#define CHOCDINO_UIFX_MOTIONBLURREAL_SET_ISDIRTYVERTICES_OFFSET UNITYSDK_OFFSET(0xD7F0090)
#define CHOCDINO_UIFX_MOTIONBLURREAL_SET_LERPUV_OFFSET UNITYSDK_OFFSET(0xD7F2730)
#define CHOCDINO_UIFX_MOTIONBLURREAL_SET_SAMPLECOUNT_OFFSET UNITYSDK_OFFSET(0xD7F79A0)
#define CHOCDINO_UIFX_MOTIONBLURREAL_SET_STRENGTH_OFFSET UNITYSDK_OFFSET(0xD7F7C40)
#define CHOCDINO_UIFX_MOTIONBLURREAL_SET_UPDATEMODE_OFFSET UNITYSDK_OFFSET(0xD7F7D20)
#define CHOCDINO_UIFX_MOTIONBLURREAL_START_OFFSET UNITYSDK_OFFSET(0xD7F7800)
#define CHOCDINO_UIFX_MOTIONBLURREAL_UPDATECANVASCAMERA_OFFSET UNITYSDK_OFFSET(0xD7EF970)
#define CHOCDINO_UIFX_MOTIONBLURREAL__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7F7E00)
#define CHOCDINO_UIFX_MOTIONBLURREAL__CTOR_OFFSET UNITYSDK_OFFSET(0xD7F26E0)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int MotionBlurReal_TypeDefinitionIndex = 57852;

	class MotionBlurReal : public ::UnityEngine::EventSystems::UIBehaviour
	{
	public:
		static ::UnityEngine::Vector4* StaticGet_Alpha8TextureAdd()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(MotionBlurReal_TypeDefinitionIndex)->GetStaticField(0x992C, 1);
		}
		static ::System::Boolean* StaticGet_GlobalDebugTint()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MotionBlurReal_TypeDefinitionIndex)->GetStaticField(0x993C, 1);
		}
		static ::System::Boolean* StaticGet_GlobalDisabled()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MotionBlurReal_TypeDefinitionIndex)->GetStaticField(0x993D, 1);
		}
		static ::System::Boolean* StaticGet_GlobalDebugFreeze()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MotionBlurReal_TypeDefinitionIndex)->GetStaticField(0x993E, 1);
		}
		static ::UnityEngine::Color32* StaticGet_WhiteColor32()
		{
			return (::UnityEngine::Color32*)Il2CppClass::FromTypeDefinitionIndex(MotionBlurReal_TypeDefinitionIndex)->GetStaticField(0x9940, 1);
		}
		::ChocDino::UIFX::VertexModifierSource _mode; // 0x20
		::System::Int32 _sampleCount; // 0x24
		::System::Boolean _lerpUV; // 0x28
		::System::Boolean _frameRateIndependent; // 0x29
		::System::Byte _padding0[0x2];
		::System::Single _strength; // 0x2C
		::UnityEngine::Shader* _shaderAdd; // 0x30
		::UnityEngine::Shader* _shaderResolve; // 0x38
		::System::Boolean _isPrimed; // 0x40
		::System::Byte _padding1[0x3];
		::System::Int32 _graphicActiveVertexCount; // 0x44
		::System::Collections::Generic::List_1<::UnityEngine::UIVertex>* _graphicVerticesNow; // 0x48
		::Il2CppArray<::UnityEngine::UIVertex>* _graphicVerticesPast; // 0x50
		::UnityEngine::Matrix4x4 _localToWorldPast; // 0x58
		::UnityEngine::Matrix4x4 _worldToCameraPast; // 0x98
		::UnityEngine::Camera* _trackingCamera; // 0xD8
		::System::Int32 _blurVertexCount; // 0xE0
		::System::Byte _padding2[0x4];
		::Il2CppArray<::UnityEngine::Vector3>* _blurVertexPositions; // 0xE8
		::Il2CppArray<::UnityEngine::Vector2>* _blurVertexUV0s; // 0xF0
		::Il2CppArray<::UnityEngine::Color>* _blurVertexColors; // 0xF8
		::Il2CppArray<::System::Int32>* _blurVertexIndices; // 0x100
		::System::Boolean _isBlurredLastFrame; // 0x108
		::System::Byte _padding3[0x7];
		::UnityEngine::Mesh* _blurMesh; // 0x110
		::UnityEngine::Bounds _blurMeshWorldBounds; // 0x118
		::System::Single _screenWidth; // 0x130
		::System::Single _screenHeight; // 0x134
		::System::Int32 _textureWidth; // 0x138
		::System::Int32 _textureHeight; // 0x13C
		::System::Single _worldHeight; // 0x140
		::UnityEngine::Vector3 _worldCenter; // 0x144
		::UnityEngine::Rect _clampedScreenRect; // 0x150
		::UnityEngine::Bounds _screenBounds; // 0x160
		::UnityEngine::Canvas* _canvas; // 0x178
		::Il2CppArray<::UnityEngine::Vector3>* _boundsPoint; // 0x180
		::UnityEngine::Material* _materialAdd; // 0x188
		::UnityEngine::Material* _materialResolve; // 0x190
		::UnityEngine::Rendering::CommandBuffer* _cb; // 0x198
		::UnityEngine::RenderTexture* _rt; // 0x1A0
		::UnityEngine::UI::Graphic* _graphic; // 0x1A8
		::UnityEngine::UI::MaskableGraphic* _maskableGraphic; // 0x1B0
		::UnityEngine::CanvasRenderer* _canvasRenderer; // 0x1B8
		::ChocDino::UIFX::MotionBlurReal_DirtySource _dirtySource; // 0x1C0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL__CCTOR_OFFSET))();
		}

		::System::Void CreateComponents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_CREATECOMPONENTS_OFFSET))(this);
		}

		::System::Void set_IsDirtyTransform(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_SET_ISDIRTYTRANSFORM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CacheState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_CACHESTATE_OFFSET))(this);
		}

		::System::Boolean IsTrackingVertices()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_ISTRACKINGVERTICES_OFFSET))(this);
		}

		::System::Void ModifyMesh(::UnityEngine::Mesh* F4EB4AC59F63464E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_MODIFYMESH_OFFSET))(this, F4EB4AC59F63464E);
		}

		::System::Boolean get_LerpUV()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_GET_LERPUV_OFFSET))(this);
		}

		::System::Boolean PrepareBuffers(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_PREPAREBUFFERS_OFFSET))(this, BF7991EF274D9E07);
		}

		::UnityEngine::UI::Graphic* get_GraphicComponent()
		{
			return ((::UnityEngine::UI::Graphic*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_GET_GRAPHICCOMPONENT_OFFSET))(this);
		}

		::System::Void ResetMotion()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_RESETMOTION_OFFSET))(this);
		}

		::System::Void OnCanvasHierarchyChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_ONCANVASHIERARCHYCHANGED_OFFSET))(this);
		}

		::System::Void LateUpdate5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_LATEUPDATE5_OFFSET))(this);
		}

		::System::Void OnCullingChanged(::System::Boolean E2C7129F00D88BED)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_ONCULLINGCHANGED_OFFSET))(this, E2C7129F00D88BED);
		}

		::System::Void DestroyComponents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_DESTROYCOMPONENTS_OFFSET))(this);
		}

		::UnityEngine::CanvasRenderer* get_CanvasRenderComponent()
		{
			return ((::UnityEngine::CanvasRenderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_GET_CANVASRENDERCOMPONENT_OFFSET))(this);
		}

		::System::Int32 get_SampleCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_GET_SAMPLECOUNT_OFFSET))(this);
		}

		::System::Void ForceMaterialModify()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_FORCEMATERIALMODIFY_OFFSET))(this);
		}

		::System::Boolean get_IsDirtyVertices()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_GET_ISDIRTYVERTICES_OFFSET))(this);
		}

		::System::Void GenerateQuad(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07, ::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_GENERATEQUAD_OFFSET))(this, BF7991EF274D9E07, F5E5245F24835D14);
		}

		::System::Void set_LerpUV(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_SET_LERPUV_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RenderMeshToTexture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_RENDERMESHTOTEXTURE_OFFSET))(this);
		}

		::System::Boolean get_IsDirtySelfForced()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_GET_ISDIRTYSELFFORCED_OFFSET))(this);
		}

		::System::Void CreateMotionBlurMesh(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_CREATEMOTIONBLURMESH_OFFSET))(this, BF7991EF274D9E07);
		}

		::System::Void UpdateCanvasCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_UPDATECANVASCAMERA_OFFSET))(this);
		}

		::System::Boolean get_FrameRateIndependent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_GET_FRAMERATEINDEPENDENT_OFFSET))(this);
		}

		::System::Void OnDidApplyAnimationProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
		}

		::UnityEngine::Camera* GetRenderCamera()
		{
			return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_GETRENDERCAMERA_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_ONENABLE_OFFSET))(this);
		}

		::System::Void ModifyMesh_1(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_MODIFYMESH_1_OFFSET))(this, BF7991EF274D9E07);
		}

		::System::Void set_IsDirtySelfForced(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_SET_ISDIRTYSELFFORCED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Strength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_GET_STRENGTH_OFFSET))(this);
		}

		::System::Boolean HasGeneratedMesh()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_HASGENERATEDMESH_OFFSET))(this);
		}

		::UnityEngine::Canvas* GetCanvas()
		{
			return ((::UnityEngine::Canvas*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_GETCANVAS_OFFSET))(this);
		}

		::System::Boolean CanApply()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_CANAPPLY_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_ONDISABLE_OFFSET))(this);
		}

		::UnityEngine::UI::MaskableGraphic* get_MaskableGraphicComponent()
		{
			return ((::UnityEngine::UI::MaskableGraphic*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_GET_MASKABLEGRAPHICCOMPONENT_OFFSET))(this);
		}

		::System::Void set_FrameRateIndependent(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_SET_FRAMERATEINDEPENDENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_START_OFFSET))(this);
		}

		::System::Single GetLerpFactorUnclamped(::System::Single E3528DD04464D710)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_GETLERPFACTORUNCLAMPED_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void GenerateRenderMetrics(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_GENERATERENDERMETRICS_OFFSET))(this, F5E5245F24835D14);
		}

		::System::Boolean get_IsDirtyTransform()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_GET_ISDIRTYTRANSFORM_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_LATEUPDATE_OFFSET))(this);
		}

		::System::Void set_SampleCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_SET_SAMPLECOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Material* GetModifiedMaterial(::UnityEngine::Material* A6EA921AEC4D1F93)
		{
			return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_GETMODIFIEDMATERIAL_OFFSET))(this, A6EA921AEC4D1F93);
		}

		::System::Boolean HasRendered()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_HASRENDERED_OFFSET))(this);
		}

		::System::Void set_Strength(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_SET_STRENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsDirtyVertices(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_SET_ISDIRTYVERTICES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsTrackingTransform()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_ISTRACKINGTRANSFORM_OFFSET))(this);
		}

		::System::Void set_UpdateMode(::ChocDino::UIFX::VertexModifierSource E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::VertexModifierSource))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_SET_UPDATEMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ForceMeshModify()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_FORCEMESHMODIFY_OFFSET))(this);
		}

		::ChocDino::UIFX::VertexModifierSource get_UpdateMode()
		{
			return ((::ChocDino::UIFX::VertexModifierSource(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_GET_UPDATEMODE_OFFSET))(this);
		}

		::System::Void OnDirtyVertices()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURREAL_ONDIRTYVERTICES_OFFSET))(this);
		}
	};
}
