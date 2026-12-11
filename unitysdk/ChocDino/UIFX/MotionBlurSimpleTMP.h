#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/MotionBlurSimpleTMP_DirtySource.h"
#include "unitysdk/ChocDino/UIFX/MotionBlurSimpleTMP_TargetMesh.h"
#include "unitysdk/ChocDino/UIFX/VertexModifierSource.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace ChocDino::UIFX { class MotionBlurSimpleTMP_VertexData; }
namespace TMPro { class TMP_Text; }
namespace TMPro { class TMP_TextInfo; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine::Events { class UnityAction; }
namespace UnityEngine::UI { class Graphic; }

#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_APPLYOUTPUTMESHANDMATERIAL_OFFSET UNITYSDK_OFFSET(0xD8261D0)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_AWAKE_OFFSET UNITYSDK_OFFSET(0xD82C290)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_CACHESTATE_OFFSET UNITYSDK_OFFSET(0xD826F50)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_CANAPPLY_OFFSET UNITYSDK_OFFSET(0xD826190)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_CREATEMOTIONBLURMESH_OFFSET UNITYSDK_OFFSET(0xD827A20)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_FORCEMESHBACKTOORIGINAL_OFFSET UNITYSDK_OFFSET(0xD82BEA0)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_FORCEMESHMODIFY_OFFSET UNITYSDK_OFFSET(0xD825620)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_GETLERPFACTORUNCLAMPED_OFFSET UNITYSDK_OFFSET(0xD826E90)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_GET_BLENDSTRENGTH_OFFSET UNITYSDK_OFFSET(0xD82C300)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_GET_FRAMERATEINDEPENDENT_OFFSET UNITYSDK_OFFSET(0xD82BA40)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_GET_GRAPHICCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD827920)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_GET_ISDIRTYSELFFORCED_OFFSET UNITYSDK_OFFSET(0xD8279F0)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_GET_ISDIRTYTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD827A10)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_GET_ISDIRTYVERTICES_OFFSET UNITYSDK_OFFSET(0xD827A00)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_GET_LERPUV_OFFSET UNITYSDK_OFFSET(0xD82BA50)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_GET_SAMPLECOUNT_OFFSET UNITYSDK_OFFSET(0xD826F30)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_GET_STRENGTH_OFFSET UNITYSDK_OFFSET(0xD82BA60)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_GET_UPDATEMODE_OFFSET UNITYSDK_OFFSET(0xD82C6A0)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_ISTRACKINGTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD8274A0)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_ISTRACKINGVERTICES_OFFSET UNITYSDK_OFFSET(0xD8274B0)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD82BA80)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_MODIFYGEOMETRY_OFFSET UNITYSDK_OFFSET(0xD825640)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0xD825F70)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_ONDIRTYVERTICES_OFFSET UNITYSDK_OFFSET(0xD82C670)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD82BF90)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD82C310)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_PREPAREBUFFERS_OFFSET UNITYSDK_OFFSET(0xD827570)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_PREPAREMESH_OFFSET UNITYSDK_OFFSET(0xD826B80)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_RESETMOTION_OFFSET UNITYSDK_OFFSET(0xD82BA70)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_SET_BLENDSTRENGTH_OFFSET UNITYSDK_OFFSET(0xD82BF80)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_SET_FRAMERATEINDEPENDENT_OFFSET UNITYSDK_OFFSET(0xD825630)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_SET_ISDIRTYSELFFORCED_OFFSET UNITYSDK_OFFSET(0xD8279C0)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_SET_ISDIRTYTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD82BA30)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_SET_ISDIRTYVERTICES_OFFSET UNITYSDK_OFFSET(0xD8279D0)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_SET_LERPUV_OFFSET UNITYSDK_OFFSET(0xD8279E0)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_SET_SAMPLECOUNT_OFFSET UNITYSDK_OFFSET(0xD826050)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_SET_STRENGTH_OFFSET UNITYSDK_OFFSET(0xD82C690)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_SET_UPDATEMODE_OFFSET UNITYSDK_OFFSET(0xD826F40)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_UPDATECANVASCAMERA_OFFSET UNITYSDK_OFFSET(0xD827100)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_WILLRENDERCANVASES_OFFSET UNITYSDK_OFFSET(0xD826060)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD82C5D0)
#define CHOCDINO_UIFX_MOTIONBLURSIMPLETMP__CTOR_OFFSET UNITYSDK_OFFSET(0xD826B40)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int MotionBlurSimpleTMP_TypeDefinitionIndex = 60762;

	class MotionBlurSimpleTMP : public ::UnityEngine::EventSystems::UIBehaviour
	{
	public:
		static ::System::Boolean* StaticGet_s_isUV0Vector4()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MotionBlurSimpleTMP_TypeDefinitionIndex)->GetStaticField(0x9767, 1);
		}
		::ChocDino::UIFX::VertexModifierSource _mode; // 0x20
		::System::Int32 _sampleCount; // 0x24
		::System::Single _blendStrength; // 0x28
		::System::Boolean _lerpUV; // 0x2C
		::System::Boolean _frameRateIndependent; // 0x2D
		::System::Byte _padding0[0x2];
		::System::Single _strength; // 0x30
		::ChocDino::UIFX::MotionBlurSimpleTMP_TargetMesh _targetMesh; // 0x34
		::UnityEngine::UI::Graphic* _graphic; // 0x38
		::System::Boolean _isPrimed; // 0x40
		::System::Byte _padding1[0x3];
		::System::Int32 _activeVertexCount; // 0x44
		::ChocDino::UIFX::MotionBlurSimpleTMP_VertexData* _currVertices; // 0x48
		::ChocDino::UIFX::MotionBlurSimpleTMP_VertexData* _prevVertices; // 0x50
		::ChocDino::UIFX::MotionBlurSimpleTMP_VertexData* _vertices; // 0x58
		::UnityEngine::Matrix4x4 _prevLocalToWorld; // 0x60
		::UnityEngine::Matrix4x4 _prevWorldToCamera; // 0xA0
		::UnityEngine::Camera* _trackingCamera; // 0xE0
		::System::Boolean _blurredLastFrame; // 0xE8
		::System::Byte _padding2[0x7];
		::UnityEngine::Events::UnityAction* _cachedOnDirtyVertices; // 0xF0
		::TMPro::TMP_Text* _textMeshPro; // 0xF8
		::System::Boolean _canCanvasRender; // 0x100
		::System::Byte _padding3[0x7];
		::Il2CppArray<::System::Int32>* _triangleIndices; // 0x108
		::UnityEngine::Mesh* _mesh; // 0x110
		::ChocDino::UIFX::MotionBlurSimpleTMP_DirtySource _dirtySource; // 0x118
		::System::Int32 _lastRenderFrame; // 0x11C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP__CCTOR_OFFSET))();
		}

		::System::Void ForceMeshModify()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_FORCEMESHMODIFY_OFFSET))(this);
		}

		::System::Void set_FrameRateIndependent(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_SET_FRAMERATEINDEPENDENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ModifyGeometry(::TMPro::TMP_TextInfo* A4DF0356917B4031)
		{
			return ((::System::Void(*)(::PVOID, ::TMPro::TMP_TextInfo*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_MODIFYGEOMETRY_OFFSET))(this, A4DF0356917B4031);
		}

		::System::Void set_SampleCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_SET_SAMPLECOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WillRenderCanvases()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_WILLRENDERCANVASES_OFFSET))(this);
		}

		::System::Void PrepareMesh(::TMPro::TMP_TextInfo* A4DF0356917B4031)
		{
			return ((::System::Void(*)(::PVOID, ::TMPro::TMP_TextInfo*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_PREPAREMESH_OFFSET))(this, A4DF0356917B4031);
		}

		::System::Single GetLerpFactorUnclamped(::System::Single E3528DD04464D710)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_GETLERPFACTORUNCLAMPED_OFFSET))(this, E3528DD04464D710);
		}

		::System::Int32 get_SampleCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_GET_SAMPLECOUNT_OFFSET))(this);
		}

		::System::Void set_UpdateMode(::ChocDino::UIFX::VertexModifierSource E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ChocDino::UIFX::VertexModifierSource))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_SET_UPDATEMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CacheState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_CACHESTATE_OFFSET))(this);
		}

		::System::Boolean PrepareBuffers(::TMPro::TMP_TextInfo* A4DF0356917B4031)
		{
			return ((::System::Boolean(*)(::PVOID, ::TMPro::TMP_TextInfo*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_PREPAREBUFFERS_OFFSET))(this, A4DF0356917B4031);
		}

		::System::Void UpdateCanvasCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_UPDATECANVASCAMERA_OFFSET))(this);
		}

		::System::Void set_IsDirtySelfForced(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_SET_ISDIRTYSELFFORCED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsTrackingTransform()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_ISTRACKINGTRANSFORM_OFFSET))(this);
		}

		::System::Void set_IsDirtyVertices(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_SET_ISDIRTYVERTICES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LerpUV(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_SET_LERPUV_OFFSET))(this, E195662459BB85EA);
		}

		::ChocDino::UIFX::MotionBlurSimpleTMP_VertexData* ModifyMesh(::TMPro::TMP_TextInfo* A4DF0356917B4031)
		{
			return ((::ChocDino::UIFX::MotionBlurSimpleTMP_VertexData*(*)(::PVOID, ::TMPro::TMP_TextInfo*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_MODIFYMESH_OFFSET))(this, A4DF0356917B4031);
		}

		::System::Boolean IsTrackingVertices()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_ISTRACKINGVERTICES_OFFSET))(this);
		}

		::System::Void set_IsDirtyTransform(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_SET_ISDIRTYTRANSFORM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_FrameRateIndependent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_GET_FRAMERATEINDEPENDENT_OFFSET))(this);
		}

		::System::Boolean get_LerpUV()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_GET_LERPUV_OFFSET))(this);
		}

		::System::Single get_Strength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_GET_STRENGTH_OFFSET))(this);
		}

		::System::Void ApplyOutputMeshAndMaterial(::TMPro::TMP_TextInfo* A4DF0356917B4031)
		{
			return ((::System::Void(*)(::PVOID, ::TMPro::TMP_TextInfo*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_APPLYOUTPUTMESHANDMATERIAL_OFFSET))(this, A4DF0356917B4031);
		}

		::ChocDino::UIFX::MotionBlurSimpleTMP_VertexData* CreateMotionBlurMesh()
		{
			return ((::ChocDino::UIFX::MotionBlurSimpleTMP_VertexData*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_CREATEMOTIONBLURMESH_OFFSET))(this);
		}

		::System::Void ResetMotion()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_RESETMOTION_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_LATEUPDATE_OFFSET))(this);
		}

		::System::Boolean CanApply()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_CANAPPLY_OFFSET))(this);
		}

		::System::Void set_BlendStrength(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_SET_BLENDSTRENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_ONDISABLE_OFFSET))(this);
		}

		::System::Boolean get_IsDirtyTransform()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_GET_ISDIRTYTRANSFORM_OFFSET))(this);
		}

		::UnityEngine::UI::Graphic* get_GraphicComponent()
		{
			return ((::UnityEngine::UI::Graphic*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_GET_GRAPHICCOMPONENT_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_AWAKE_OFFSET))(this);
		}

		::System::Single get_BlendStrength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_GET_BLENDSTRENGTH_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDirtyVertices()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_ONDIRTYVERTICES_OFFSET))(this);
		}

		::System::Void set_Strength(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_SET_STRENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsDirtyVertices()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_GET_ISDIRTYVERTICES_OFFSET))(this);
		}

		::ChocDino::UIFX::VertexModifierSource get_UpdateMode()
		{
			return ((::ChocDino::UIFX::VertexModifierSource(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_GET_UPDATEMODE_OFFSET))(this);
		}

		::System::Boolean get_IsDirtySelfForced()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_GET_ISDIRTYSELFFORCED_OFFSET))(this);
		}

		::System::Void ForceMeshBackToOriginal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_MOTIONBLURSIMPLETMP_FORCEMESHBACKTOORIGINAL_OFFSET))(this);
		}
	};
}
