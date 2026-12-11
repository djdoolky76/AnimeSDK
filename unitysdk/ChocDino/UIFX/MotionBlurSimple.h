#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/MotionBlurSimple_DirtySource.h"
#include "unitysdk/ChocDino/UIFX/VertexModifierSource.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/UIVertex.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class CanvasRenderer; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine::Events { class UnityAction; }
namespace UnityEngine::UI { class Graphic; }
namespace UnityEngine::UI { class MaskableGraphic; }
namespace UnityEngine::UI { class VertexHelper; }

#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_CACHESTATE_OFFSET UNITYSDK_OFFSET(0xD81DB80)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_CANAPPLY_OFFSET UNITYSDK_OFFSET(0xD818640)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_CREATEMOTIONBLURMESH_OFFSET UNITYSDK_OFFSET(0xD818B40)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_FORCEMESHMODIFY_OFFSET UNITYSDK_OFFSET(0xD81E260)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_GETLERPFACTORUNCLAMPED_OFFSET UNITYSDK_OFFSET(0xD81E680)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_GET_BLENDSTRENGTH_OFFSET UNITYSDK_OFFSET(0xD81E670)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_GET_CANVASRENDERCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD81EBD0)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_GET_FRAMERATEINDEPENDENT_OFFSET UNITYSDK_OFFSET(0xD81F0C0)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_GET_GRAPHICCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD81E060)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_GET_ISDIRTYSELFFORCED_OFFSET UNITYSDK_OFFSET(0xD8188F0)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_GET_ISDIRTYTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD818910)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_GET_ISDIRTYVERTICES_OFFSET UNITYSDK_OFFSET(0xD818900)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_GET_LERPUV_OFFSET UNITYSDK_OFFSET(0xD81E640)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_GET_MASKABLEGRAPHICCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD81E100)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_GET_SAMPLECOUNT_OFFSET UNITYSDK_OFFSET(0xD81EEE0)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_GET_STRENGTH_OFFSET UNITYSDK_OFFSET(0xD8184C0)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_GET_UPDATEMODE_OFFSET UNITYSDK_OFFSET(0xD81E650)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_ISTRACKINGTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD81EFD0)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_ISTRACKINGVERTICES_OFFSET UNITYSDK_OFFSET(0xD81E330)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD81F2A0)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_MODIFYMESH_1_OFFSET UNITYSDK_OFFSET(0xD8184D0)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0xD818460)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_ONCANVASHIERARCHYCHANGED_OFFSET UNITYSDK_OFFSET(0xD81EF00)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_ONCULLINGCHANGED_OFFSET UNITYSDK_OFFSET(0xD81F650)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0xD81E720)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_ONDIRTYVERTICES_OFFSET UNITYSDK_OFFSET(0xD81F280)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD81E340)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD81DD50)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_PREPAREBUFFERS_OFFSET UNITYSDK_OFFSET(0xD818920)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_RESETMOTION_OFFSET UNITYSDK_OFFSET(0xD81E660)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_SET_BLENDSTRENGTH_OFFSET UNITYSDK_OFFSET(0xD81EFE0)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_SET_FRAMERATEINDEPENDENT_OFFSET UNITYSDK_OFFSET(0xD81EE00)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_SET_ISDIRTYSELFFORCED_OFFSET UNITYSDK_OFFSET(0xD81F270)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_SET_ISDIRTYTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD81F0B0)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_SET_ISDIRTYVERTICES_OFFSET UNITYSDK_OFFSET(0xD81E7F0)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_SET_LERPUV_OFFSET UNITYSDK_OFFSET(0xD81EEF0)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_SET_SAMPLECOUNT_OFFSET UNITYSDK_OFFSET(0xD81F1A0)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_SET_STRENGTH_OFFSET UNITYSDK_OFFSET(0xD81EE10)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_SET_UPDATEMODE_OFFSET UNITYSDK_OFFSET(0xD81F0D0)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE_UPDATECANVASCAMERA_OFFSET UNITYSDK_OFFSET(0xD81E830)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLE__CTOR_OFFSET UNITYSDK_OFFSET(0xD81E800)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int MotionBlurSimple_TypeDefinitionIndex = 57943;

	class MotionBlurSimple : public ::UnityEngine::EventSystems::UIBehaviour
	{
	public:
		static ::System::Boolean* StaticGet_GlobalDebugFreeze()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MotionBlurSimple_TypeDefinitionIndex)->GetStaticField(0x9764, 1);
		}
		static ::System::Boolean* StaticGet_GlobalDebugTint()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MotionBlurSimple_TypeDefinitionIndex)->GetStaticField(0x9765, 1);
		}
		static ::System::Boolean* StaticGet_GlobalDisabled()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MotionBlurSimple_TypeDefinitionIndex)->GetStaticField(0x9766, 1);
		}
		::ChocDino::UIFX::VertexModifierSource _mode; // 0x20
		::System::Int32 _sampleCount; // 0x24
		::System::Single _blendStrength; // 0x28
		::System::Boolean _lerpUV; // 0x2C
		::System::Boolean _frameRateIndependent; // 0x2D
		::System::Byte _padding0[0x2];
		::System::Single _strength; // 0x30
		::System::Byte _padding1[0x4];
		::UnityEngine::UI::Graphic* _graphic; // 0x38
		::System::Boolean _isPrimed; // 0x40
		::System::Byte _padding2[0x3];
		::System::Int32 _activeVertexCount; // 0x44
		::System::Collections::Generic::List_1<::UnityEngine::UIVertex>* _currVertices; // 0x48
		::System::Collections::Generic::List_1<::UnityEngine::UIVertex>* _vertices; // 0x50
		::Il2CppArray<::UnityEngine::UIVertex>* _prevVertices; // 0x58
		::UnityEngine::Matrix4x4 _prevLocalToWorld; // 0x60
		::UnityEngine::Matrix4x4 _prevWorldToCamera; // 0xA0
		::UnityEngine::Camera* _trackingCamera; // 0xE0
		::System::Boolean _blurredLastFrame; // 0xE8
		::System::Byte _padding3[0x7];
		::UnityEngine::UI::MaskableGraphic* _maskableGraphic; // 0xF0
		::UnityEngine::CanvasRenderer* _canvasRenderer; // 0xF8
		::UnityEngine::Events::UnityAction* _cachedOnDirtyVertices; // 0x100
		::ChocDino::UIFX::MotionBlurSimple_DirtySource _dirtySource; // 0x108

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE__CTOR_OFFSET))(this);
		}

		::System::Void ModifyMesh(::UnityEngine::Mesh* F4EB4AC59F63464E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_MODIFYMESH_OFFSET))(this, F4EB4AC59F63464E);
		}

		::System::Single get_Strength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_GET_STRENGTH_OFFSET))(this);
		}

		::System::Void ModifyMesh_1(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_MODIFYMESH_1_OFFSET))(this, BF7991EF274D9E07);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_ONENABLE_OFFSET))(this);
		}

		::System::Boolean IsTrackingVertices()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_ISTRACKINGVERTICES_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_ONDISABLE_OFFSET))(this);
		}

		::System::Boolean get_LerpUV()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_GET_LERPUV_OFFSET))(this);
		}

		::System::Boolean get_IsDirtyTransform()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_GET_ISDIRTYTRANSFORM_OFFSET))(this);
		}

		::ChocDino::UIFX::VertexModifierSource get_UpdateMode()
		{
			return ((::ChocDino::UIFX::VertexModifierSource(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_GET_UPDATEMODE_OFFSET))(this);
		}

		::System::Void ResetMotion()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_RESETMOTION_OFFSET))(this);
		}

		::System::Single get_BlendStrength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_GET_BLENDSTRENGTH_OFFSET))(this);
		}

		::System::Boolean get_IsDirtyVertices()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_GET_ISDIRTYVERTICES_OFFSET))(this);
		}

		::System::Single GetLerpFactorUnclamped(::System::Single E3528DD04464D710)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_GETLERPFACTORUNCLAMPED_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void OnDidApplyAnimationProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
		}

		::System::Void set_IsDirtyVertices(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_SET_ISDIRTYVERTICES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateCanvasCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_UPDATECANVASCAMERA_OFFSET))(this);
		}

		::System::Void ForceMeshModify()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_FORCEMESHMODIFY_OFFSET))(this);
		}

		::UnityEngine::CanvasRenderer* get_CanvasRenderComponent()
		{
			return ((::UnityEngine::CanvasRenderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_GET_CANVASRENDERCOMPONENT_OFFSET))(this);
		}

		::System::Void set_FrameRateIndependent(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_SET_FRAMERATEINDEPENDENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Strength(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_SET_STRENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_SampleCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_GET_SAMPLECOUNT_OFFSET))(this);
		}

		::System::Void set_LerpUV(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_SET_LERPUV_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnCanvasHierarchyChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_ONCANVASHIERARCHYCHANGED_OFFSET))(this);
		}

		::System::Boolean PrepareBuffers(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_PREPAREBUFFERS_OFFSET))(this, BF7991EF274D9E07);
		}

		::UnityEngine::UI::MaskableGraphic* get_MaskableGraphicComponent()
		{
			return ((::UnityEngine::UI::MaskableGraphic*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_GET_MASKABLEGRAPHICCOMPONENT_OFFSET))(this);
		}

		::UnityEngine::UI::Graphic* get_GraphicComponent()
		{
			return ((::UnityEngine::UI::Graphic*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_GET_GRAPHICCOMPONENT_OFFSET))(this);
		}

		::System::Boolean IsTrackingTransform()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_ISTRACKINGTRANSFORM_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::UIVertex>* CreateMotionBlurMesh(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07)
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::UIVertex>*(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_CREATEMOTIONBLURMESH_OFFSET))(this, BF7991EF274D9E07);
		}

		::System::Boolean get_IsDirtySelfForced()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_GET_ISDIRTYSELFFORCED_OFFSET))(this);
		}

		::System::Void CacheState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_CACHESTATE_OFFSET))(this);
		}

		::System::Void set_BlendStrength(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_SET_BLENDSTRENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsDirtyTransform(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_SET_ISDIRTYTRANSFORM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_FrameRateIndependent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_GET_FRAMERATEINDEPENDENT_OFFSET))(this);
		}

		::System::Void set_UpdateMode(::ChocDino::UIFX::VertexModifierSource E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::VertexModifierSource))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_SET_UPDATEMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SampleCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_SET_SAMPLECOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsDirtySelfForced(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_SET_ISDIRTYSELFFORCED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnDirtyVertices()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_ONDIRTYVERTICES_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_LATEUPDATE_OFFSET))(this);
		}

		::System::Boolean CanApply()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_CANAPPLY_OFFSET))(this);
		}

		::System::Void OnCullingChanged(::System::Boolean E2C7129F00D88BED)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLE_ONCULLINGCHANGED_OFFSET))(this, E2C7129F00D88BED);
		}
	};
}
