#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Ara/AraTrail_TextureMode.h"
#include "unitysdk/Ara/AraTrail_Timescale.h"
#include "unitysdk/Ara/AraTrail_TrailAlignment.h"
#include "unitysdk/Ara/AraTrail_TrailSorting.h"
#include "unitysdk/Ara/AraTrail_TrailSpace.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/Rendering/ShadowCastingMode.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/Ara/AraTrail_CurveFrame.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace Ara { class TrailSection; }
namespace Ara { template <typename T> class ElasticArray_1; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Gradient; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Transform; }

#define ARA_ARATRAIL_ADD_ONUPDATEPOINTS_OFFSET UNITYSDK_OFFSET(0x82EBA00)
#define ARA_ARATRAIL_APPENDFLATTRAIL_OFFSET UNITYSDK_OFFSET(0x82E9C50)
#define ARA_ARATRAIL_APPENDSECTION_OFFSET UNITYSDK_OFFSET(0x82EC220)
#define ARA_ARATRAIL_ATTACHTOCAMERARENDERING_OFFSET UNITYSDK_OFFSET(0x82F19B0)
#define ARA_ARATRAIL_AWAKE_OFFSET UNITYSDK_OFFSET(0x82EE2F0)
#define ARA_ARATRAIL_CLEARMESHDATA_OFFSET UNITYSDK_OFFSET(0x82F1F00)
#define ARA_ARATRAIL_CLEAR_OFFSET UNITYSDK_OFFSET(0x82F0990)
#define ARA_ARATRAIL_COMMITMESHDATA_OFFSET UNITYSDK_OFFSET(0x82EB730)
#define ARA_ARATRAIL_DETACHFROMCAMERARENDERING_OFFSET UNITYSDK_OFFSET(0x82F01C0)
#define ARA_ARATRAIL_EMISSIONSTEP_OFFSET UNITYSDK_OFFSET(0x82EBA60)
#define ARA_ARATRAIL_EMITPOINT_OFFSET UNITYSDK_OFFSET(0x82E9380)
#define ARA_ARATRAIL_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x82EBCD0)
#define ARA_ARATRAIL_GETRENDERABLEPOINTS_OFFSET UNITYSDK_OFFSET(0x82ECBF0)
#define ARA_ARATRAIL_GET_DELTATIME_OFFSET UNITYSDK_OFFSET(0x82EE2D0)
#define ARA_ARATRAIL_GET_FIXEDDELTATIME_OFFSET UNITYSDK_OFFSET(0x82EBD10)
#define ARA_ARATRAIL_GET_MESH_OFFSET UNITYSDK_OFFSET(0x82F0980)
#define ARA_ARATRAIL_GET_VELOCITY_OFFSET UNITYSDK_OFFSET(0x82EBC50)
#define ARA_ARATRAIL_GET_WORLDTOTRAIL_OFFSET UNITYSDK_OFFSET(0x82E9A80)
#define ARA_ARATRAIL_INITIALIZECURVEFRAME_OFFSET UNITYSDK_OFFSET(0x82EF470)
#define ARA_ARATRAIL_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x82F1000)
#define ARA_ARATRAIL_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x82F0150)
#define ARA_ARATRAIL_ONENABLE_OFFSET UNITYSDK_OFFSET(0x82F1860)
#define ARA_ARATRAIL_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x82F06C0)
#define ARA_ARATRAIL_PHYSICSSTEP_OFFSET UNITYSDK_OFFSET(0x82EBD30)
#define ARA_ARATRAIL_REFRESHSTREAMINGTEXTURES_OFFSET UNITYSDK_OFFSET(0x82F1AE0)
#define ARA_ARATRAIL_REMOVE_ONUPDATEPOINTS_OFFSET UNITYSDK_OFFSET(0x82EBC70)
#define ARA_ARATRAIL_RENDERMESH_OFFSET UNITYSDK_OFFSET(0x82F06F0)
#define ARA_ARATRAIL_SNAPLASTPOINTTOTRANSFORM_OFFSET UNITYSDK_OFFSET(0x82F1070)
#define ARA_ARATRAIL_UNPINSTREAMINGTEXTURES_OFFSET UNITYSDK_OFFSET(0x82F02A0)
#define ARA_ARATRAIL_UPDATEPOINTSLIFECYCLE_OFFSET UNITYSDK_OFFSET(0x82EFF20)
#define ARA_ARATRAIL_UPDATESEGMENTMESH_OFFSET UNITYSDK_OFFSET(0x82EE3F0)
#define ARA_ARATRAIL_UPDATETRAILMESH_OFFSET UNITYSDK_OFFSET(0x82EBEA0)
#define ARA_ARATRAIL_UPDATEVELOCITY_OFFSET UNITYSDK_OFFSET(0x82F0520)
#define ARA_ARATRAIL_WARMUP_OFFSET UNITYSDK_OFFSET(0x82EE300)
#define ARA_ARATRAIL__ATTACHTOCAMERARENDERING_B__87_0_OFFSET UNITYSDK_OFFSET(0x82EBE90)
#define ARA_ARATRAIL__CTOR_OFFSET UNITYSDK_OFFSET(0x82F09C0)

namespace Ara
{
	inline static constexpr unsigned int AraTrail_TypeDefinitionIndex = 45624;

	class AraTrail : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Single epsilon; // 0x0
		::Ara::TrailSection* section; // 0x20
		::Ara::AraTrail_TrailSpace space; // 0x28
		::System::Byte _padding0[0x4];
		::UnityEngine::Transform* customSpace; // 0x30
		::Ara::AraTrail_Timescale timescale; // 0x38
		::Ara::AraTrail_TrailAlignment alignment; // 0x3C
		::Ara::AraTrail_TrailSorting sorting; // 0x40
		::System::Single thickness; // 0x44
		::System::Int32 smoothness; // 0x48
		::System::Single smoothingDistance; // 0x4C
		::System::Boolean highQualityCorners; // 0x50
		::System::Byte _padding1[0x3];
		::System::Int32 cornerRoundness; // 0x54
		::UnityEngine::AnimationCurve* thicknessOverLength; // 0x58
		::UnityEngine::Gradient* colorOverLength; // 0x60
		::UnityEngine::AnimationCurve* thicknessOverTime; // 0x68
		::UnityEngine::Gradient* colorOverTime; // 0x70
		::System::Boolean emit; // 0x78
		::System::Byte _padding2[0x3];
		::System::Single initialThickness; // 0x7C
		::UnityEngine::Color initialColor; // 0x80
		::UnityEngine::Vector3 initialVelocity; // 0x90
		::System::Single timeInterval; // 0x9C
		::System::Single minDistance; // 0xA0
		::System::Single time; // 0xA4
		::System::Boolean enablePhysics; // 0xA8
		::System::Byte _padding3[0x3];
		::System::Single warmup; // 0xAC
		::UnityEngine::Vector3 gravity; // 0xB0
		::System::Single inertia; // 0xBC
		::System::Single velocitySmoothing; // 0xC0
		::System::Single damping; // 0xC4
		::Il2CppArray<::UnityEngine::Material*>* materials; // 0xC8
		::UnityEngine::Rendering::ShadowCastingMode castShadows; // 0xD0
		::System::Boolean receiveShadows; // 0xD4
		::System::Boolean useLightProbes; // 0xD5
		::System::Boolean useSphereSpace; // 0xD6
		::System::Boolean quadMapping; // 0xD7
		::Ara::AraTrail_TextureMode textureMode; // 0xD8
		::System::Single uvFactor; // 0xDC
		::System::Single uvWidthFactor; // 0xE0
		::System::Single tileAnchor; // 0xE4
		::System::Action* onUpdatePoints; // 0xE8
		::Ara::ElasticArray_1<::System::Object*>* points; // 0xF0
		::Ara::ElasticArray_1<::System::Object*>* renderablePoints; // 0xF8
		::System::Collections::Generic::List_1<::System::Int32>* discontinuities; // 0x100
		::UnityEngine::Mesh* mesh_; // 0x108
		::System::Collections::Generic::List_1<::UnityEngine::Texture2D*>* pinnedTextures; // 0x110
		::UnityEngine::Vector3 velocity; // 0x118
		::UnityEngine::Vector3 prevPosition; // 0x124
		::System::Single accumTime; // 0x130
		::System::Byte _padding4[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* vertices; // 0x138
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* normals; // 0x140
		::System::Collections::Generic::List_1<::UnityEngine::Vector4>* tangents; // 0x148
		::System::Collections::Generic::List_1<::UnityEngine::Vector4>* uvs; // 0x150
		::System::Collections::Generic::List_1<::UnityEngine::Color>* vertColors; // 0x158
		::System::Collections::Generic::List_1<::System::Int32>* tris; // 0x160
		::UnityEngine::Vector3 nextV; // 0x168
		::UnityEngine::Vector3 prevV; // 0x174
		::UnityEngine::Vector3 vertex; // 0x180
		::UnityEngine::Vector3 normal; // 0x18C
		::UnityEngine::Vector3 bitangent; // 0x198
		::UnityEngine::Vector4 tangent; // 0x1A4
		::UnityEngine::Vector4 texTangent; // 0x1B4
		::UnityEngine::Vector4 uv; // 0x1C4
		::UnityEngine::Color color; // 0x1D4
		::System::Byte _padding5[0x4];
		::System::Action_2<::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*>* renderCallback; // 0x1E8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ARA_ARATRAIL__CTOR_OFFSET))(this);
		}

		::System::Void EmitPoint(::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Boolean B5BF9AE7F97820A3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_EMITPOINT_OFFSET))(this, E9B0D312D0999C8E, B5BF9AE7F97820A3);
		}

		::System::Void AppendFlatTrail(::Il2CppArray<::System::Object*>* AB86B43DFE29D347, ::Ara::AraTrail_CurveFrame& F5DF2CCC7A82976F, ::System::Int32 A9C7618D29BF4DC0, ::System::Int32 A8641AFB2F850245, ::System::Single F4056762617572E0, ::System::Single AF916275A1F19FCE, ::System::Int32& EF4AF46F399EC514, ::System::Int32& E5D7203D83986F73)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*, ::Ara::AraTrail_CurveFrame&, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_APPENDFLATTRAIL_OFFSET))(this, AB86B43DFE29D347, F5DF2CCC7A82976F, A9C7618D29BF4DC0, A8641AFB2F850245, F4056762617572E0, AF916275A1F19FCE, EF4AF46F399EC514, E5D7203D83986F73);
		}

		::System::Void CommitMeshData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_COMMITMESHDATA_OFFSET))(this);
		}

		::System::Void add_onUpdatePoints(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_ADD_ONUPDATEPOINTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void EmissionStep(::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_EMISSIONSTEP_OFFSET))(this, E593720934ACDA9A);
		}

		::UnityEngine::Vector3 get_Velocity()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_GET_VELOCITY_OFFSET))(this);
		}

		::System::Void remove_onUpdatePoints(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_REMOVE_ONUPDATEPOINTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void FixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_FIXEDUPDATE_OFFSET))(this);
		}

		::System::Void _AttachToCameraRendering_b__87_0(::UnityEngine::Rendering::ScriptableRenderContext AC05D2D2C5727761, ::UnityEngine::Camera* A28C0032EBE9726B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + ARA_ARATRAIL__ATTACHTOCAMERARENDERING_B__87_0_OFFSET))(this, AC05D2D2C5727761, A28C0032EBE9726B);
		}

		::System::Void AppendSection(::Il2CppArray<::System::Object*>* AB86B43DFE29D347, ::Ara::AraTrail_CurveFrame& F5DF2CCC7A82976F, ::System::Int32 A9C7618D29BF4DC0, ::System::Int32 A8641AFB2F850245, ::System::Single F4056762617572E0, ::System::Single AF916275A1F19FCE)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*, ::Ara::AraTrail_CurveFrame&, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_APPENDSECTION_OFFSET))(this, AB86B43DFE29D347, F5DF2CCC7A82976F, A9C7618D29BF4DC0, A8641AFB2F850245, F4056762617572E0, AF916275A1F19FCE);
		}

		::Ara::ElasticArray_1<::System::Object*>* GetRenderablePoints(::System::Int32 BE821AEA28752116, ::System::Int32 E45CE7A56D9DD493)
		{
			return ((::Ara::ElasticArray_1<::System::Object*>*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_GETRENDERABLEPOINTS_OFFSET))(this, BE821AEA28752116, E45CE7A56D9DD493);
		}

		::System::Single get_DeltaTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_GET_DELTATIME_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_AWAKE_OFFSET))(this);
		}

		::System::Void UpdateSegmentMesh(::System::Int32 BE821AEA28752116, ::System::Int32 E45CE7A56D9DD493, ::UnityEngine::Vector3 AD7FEF6465C6DFE6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_UPDATESEGMENTMESH_OFFSET))(this, BE821AEA28752116, E45CE7A56D9DD493, AD7FEF6465C6DFE6);
		}

		::System::Void UpdatePointsLifecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_UPDATEPOINTSLIFECYCLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_ONDISABLE_OFFSET))(this);
		}

		::System::Void UnpinStreamingTextures()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_UNPINSTREAMINGTEXTURES_OFFSET))(this);
		}

		::System::Void UpdateVelocity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_UPDATEVELOCITY_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_ONVALIDATE_OFFSET))(this);
		}

		::System::Void RenderMesh(::UnityEngine::Camera* A28C0032EBE9726B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_RENDERMESH_OFFSET))(this, A28C0032EBE9726B);
		}

		::UnityEngine::Mesh* get_mesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_GET_MESH_OFFSET))(this);
		}

		::System::Void DetachFromCameraRendering()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_DETACHFROMCAMERARENDERING_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_CLEAR_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_LATEUPDATE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_ONENABLE_OFFSET))(this);
		}

		::System::Void SnapLastPointToTransform()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_SNAPLASTPOINTTOTRANSFORM_OFFSET))(this);
		}

		::System::Void PhysicsStep(::System::Single F3B8A12994784A74)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_PHYSICSSTEP_OFFSET))(this, F3B8A12994784A74);
		}

		::System::Void UpdateTrailMesh(::UnityEngine::Camera* A28C0032EBE9726B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_UPDATETRAILMESH_OFFSET))(this, A28C0032EBE9726B);
		}

		::System::Void AttachToCameraRendering()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_ATTACHTOCAMERARENDERING_OFFSET))(this);
		}

		::UnityEngine::Matrix4x4 get_worldToTrail()
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_GET_WORLDTOTRAIL_OFFSET))(this);
		}

		::System::Void RefreshStreamingTextures()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_REFRESHSTREAMINGTEXTURES_OFFSET))(this);
		}

		::System::Void ClearMeshData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_CLEARMESHDATA_OFFSET))(this);
		}

		::Ara::AraTrail_CurveFrame InitializeCurveFrame(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::UnityEngine::Vector3 E500CCD32FA5B1F2)
		{
			return ((::Ara::AraTrail_CurveFrame(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_INITIALIZECURVEFRAME_OFFSET))(this, F9EF1CDB5AE4F0DF, E500CCD32FA5B1F2);
		}

		::System::Single get_FixedDeltaTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_GET_FIXEDDELTATIME_OFFSET))(this);
		}

		::System::Void Warmup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_WARMUP_OFFSET))(this);
		}
	};
}
