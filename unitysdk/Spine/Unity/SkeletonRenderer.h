#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/Unity/UpdateMode.h"
#include "unitysdk/Spine/Skeleton_Physics.h"
#include "unitysdk/UnityEngine/Rendering/CompareFunction.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/SpriteMaskInteraction.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Spine/Unity/MeshGenerator_Settings.h"

namespace Spine { class Skeleton; }
namespace Spine { class SkeletonClipping; }
namespace Spine { class Slot; }
namespace Spine::Unity { class MeshGenerator; }
namespace Spine::Unity { class MeshGeneratorDelegate; }
namespace Spine::Unity { class MeshRendererBuffers; }
namespace Spine::Unity { class SkeletonDataAsset; }
namespace Spine::Unity { class SkeletonRendererInstruction; }
namespace Spine::Unity { class SkeletonRenderer_InstructionDelegate; }
namespace Spine::Unity { class SkeletonRenderer_SkeletonRendererDelegate; }
namespace Spine::Unity { class SkeletonRenderer_SpriteMaskInteractionMaterials; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Transform; }

#define SPINE_UNITY_SKELETONRENDERER_ADD_GENERATEMESHOVERRIDE_OFFSET UNITYSDK_OFFSET(0x1453D1D0)
#define SPINE_UNITY_SKELETONRENDERER_ADD_GENERATEMESHOVERRIDE_OFFSET UNITYSDK_OFFSET(0x14542C10)
#define SPINE_UNITY_SKELETONRENDERER_ADD_ONMESHANDMATERIALSUPDATED_OFFSET UNITYSDK_OFFSET(0x145460E0)
#define SPINE_UNITY_SKELETONRENDERER_ADD_ONPOSTPROCESSVERTICES_OFFSET UNITYSDK_OFFSET(0x14543C40)
#define SPINE_UNITY_SKELETONRENDERER_ADD_ONREBUILD_OFFSET UNITYSDK_OFFSET(0x14538990)
#define SPINE_UNITY_SKELETONRENDERER_APPLYTRANSFORMMOVEMENTTOPHYSICS_OFFSET UNITYSDK_OFFSET(0x145457C0)
#define SPINE_UNITY_SKELETONRENDERER_ASSIGNSPRITEMASKMATERIALS_OFFSET UNITYSDK_OFFSET(0x14542CF0)
#define SPINE_UNITY_SKELETONRENDERER_AWAKE_OFFSET UNITYSDK_OFFSET(0x14543FB0)
#define SPINE_UNITY_SKELETONRENDERER_CLEARSTATE_OFFSET UNITYSDK_OFFSET(0x145180B0)
#define SPINE_UNITY_SKELETONRENDERER_ENSUREMESHGENERATORCAPACITY_OFFSET UNITYSDK_OFFSET(0x14543C10)
#define SPINE_UNITY_SKELETONRENDERER_FINDANDAPPLYSEPARATORSLOTS_1_OFFSET UNITYSDK_OFFSET(0x14543570)
#define SPINE_UNITY_SKELETONRENDERER_FINDANDAPPLYSEPARATORSLOTS_OFFSET UNITYSDK_OFFSET(0x14543490)
#define SPINE_UNITY_SKELETONRENDERER_GETPHYSICSTRANSFORMPOSITION_OFFSET UNITYSDK_OFFSET(0x14543D40)
#define SPINE_UNITY_SKELETONRENDERER_GETPHYSICSTRANSFORMROTATION_OFFSET UNITYSDK_OFFSET(0x14543050)
#define SPINE_UNITY_SKELETONRENDERER_GET_CUSTOMMATERIALOVERRIDE_OFFSET UNITYSDK_OFFSET(0x14546160)
#define SPINE_UNITY_SKELETONRENDERER_GET_CUSTOMSLOTMATERIALS_OFFSET UNITYSDK_OFFSET(0x14543BB0)
#define SPINE_UNITY_SKELETONRENDERER_GET_PHYSICSMOVEMENTRELATIVETO_OFFSET UNITYSDK_OFFSET(0x145440B0)
#define SPINE_UNITY_SKELETONRENDERER_GET_PHYSICSPOSITIONINHERITANCEFACTOR_OFFSET UNITYSDK_OFFSET(0x14542C00)
#define SPINE_UNITY_SKELETONRENDERER_GET_PHYSICSROTATIONINHERITANCEFACTOR_OFFSET UNITYSDK_OFFSET(0x14544360)
#define SPINE_UNITY_SKELETONRENDERER_GET_SKELETONCLIPPING_OFFSET UNITYSDK_OFFSET(0x145457A0)
#define SPINE_UNITY_SKELETONRENDERER_GET_SKELETONDATAASSET_OFFSET UNITYSDK_OFFSET(0x145440A0)
#define SPINE_UNITY_SKELETONRENDERER_GET_SKELETON_OFFSET UNITYSDK_OFFSET(0x14546030)
#define SPINE_UNITY_SKELETONRENDERER_GET_UPDATEMODE_OFFSET UNITYSDK_OFFSET(0x14543040)
#define SPINE_UNITY_SKELETONRENDERER_HANDLEONDEMANDLOADING_OFFSET UNITYSDK_OFFSET(0x145452A0)
#define SPINE_UNITY_SKELETONRENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x145191C0)
#define SPINE_UNITY_SKELETONRENDERER_INITSPRITEMASKMATERIALSFORMASKTYPE_OFFSET UNITYSDK_OFFSET(0x145429C0)
#define SPINE_UNITY_SKELETONRENDERER_INITSPRITEMASKMATERIALSINSIDEMASK_OFFSET UNITYSDK_OFFSET(0x14542990)
#define SPINE_UNITY_SKELETONRENDERER_INITSPRITEMASKMATERIALSOUTSIDEMASK_OFFSET UNITYSDK_OFFSET(0x14543010)
#define SPINE_UNITY_SKELETONRENDERER_LATEUPDATEMESH_OFFSET UNITYSDK_OFFSET(0x14544370)
#define SPINE_UNITY_SKELETONRENDERER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x14517A90)
#define SPINE_UNITY_SKELETONRENDERER_ONBECAMEINVISIBLE_OFFSET UNITYSDK_OFFSET(0x1453E190)
#define SPINE_UNITY_SKELETONRENDERER_ONBECAMEVISIBLE_OFFSET UNITYSDK_OFFSET(0x14545DB0)
#define SPINE_UNITY_SKELETONRENDERER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x14545E00)
#define SPINE_UNITY_SKELETONRENDERER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x14543CC0)
#define SPINE_UNITY_SKELETONRENDERER_REAPPLYSEPARATORSLOTNAMES_OFFSET UNITYSDK_OFFSET(0x14545BD0)
#define SPINE_UNITY_SKELETONRENDERER_REMOVE_GENERATEMESHOVERRIDE_OFFSET UNITYSDK_OFFSET(0x1453D0C0)
#define SPINE_UNITY_SKELETONRENDERER_REMOVE_GENERATEMESHOVERRIDE_OFFSET UNITYSDK_OFFSET(0x14543B40)
#define SPINE_UNITY_SKELETONRENDERER_REMOVE_ONMESHANDMATERIALSUPDATED_OFFSET UNITYSDK_OFFSET(0x14545D30)
#define SPINE_UNITY_SKELETONRENDERER_REMOVE_ONPOSTPROCESSVERTICES_OFFSET UNITYSDK_OFFSET(0x14546060)
#define SPINE_UNITY_SKELETONRENDERER_REMOVE_ONREBUILD_OFFSET UNITYSDK_OFFSET(0x14538910)
#define SPINE_UNITY_SKELETONRENDERER_RESETLASTPOSITIONANDROTATION_OFFSET UNITYSDK_OFFSET(0x14543CF0)
#define SPINE_UNITY_SKELETONRENDERER_RESETLASTPOSITION_OFFSET UNITYSDK_OFFSET(0x14543B00)
#define SPINE_UNITY_SKELETONRENDERER_RESETLASTROTATION_OFFSET UNITYSDK_OFFSET(0x14542CD0)
#define SPINE_UNITY_SKELETONRENDERER_SETMATERIALSETTINGSTOFIXDRAWORDER_OFFSET UNITYSDK_OFFSET(0x145440C0)
#define SPINE_UNITY_SKELETONRENDERER_SETMESHSETTINGS_OFFSET UNITYSDK_OFFSET(0x14545AB0)
#define SPINE_UNITY_SKELETONRENDERER_SET_PHYSICSMOVEMENTRELATIVETO_OFFSET UNITYSDK_OFFSET(0x14543A60)
#define SPINE_UNITY_SKELETONRENDERER_SET_PHYSICSPOSITIONINHERITANCEFACTOR_OFFSET UNITYSDK_OFFSET(0x14543FF0)
#define SPINE_UNITY_SKELETONRENDERER_SET_PHYSICSROTATIONINHERITANCEFACTOR_OFFSET UNITYSDK_OFFSET(0x14542C80)
#define SPINE_UNITY_SKELETONRENDERER_SET_UPDATEMODE_OFFSET UNITYSDK_OFFSET(0x14542BF0)
#define SPINE_UNITY_SKELETONRENDERER_UPDATEWORLDTRANSFORM_OFFSET UNITYSDK_OFFSET(0x14545DE0)
#define SPINE_UNITY_SKELETONRENDERER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14543BC0)
#define SPINE_UNITY_SKELETONRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x14518720)

namespace Spine::Unity
{
	inline static constexpr unsigned int SkeletonRenderer_TypeDefinitionIndex = 58859;

	class SkeletonRenderer : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Int32* StaticGet_STENCIL_COMP_PARAM_ID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkeletonRenderer_TypeDefinitionIndex)->GetStaticField(0xD428, 1);
		}
		static ::System::Int32* StaticGet_SUBMESH_DUMMY_PARAM_ID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SkeletonRenderer_TypeDefinitionIndex)->GetStaticField(0xD42C, 1);
		}
		::Spine::Unity::SkeletonDataAsset* skeletonDataAsset; // 0x20
		::System::String* initialSkinName; // 0x28
		::System::Boolean initialFlipX; // 0x30
		::System::Boolean initialFlipY; // 0x31
		::System::Byte _padding0[0x2];
		::Spine::Unity::UpdateMode updateMode; // 0x34
		::Spine::Unity::UpdateMode updateWhenInvisible; // 0x38
		::System::Byte _padding1[0x4];
		::Il2CppArray<::System::String*>* separatorSlotNames; // 0x40
		::System::Collections::Generic::List_1<::Spine::Slot*>* separatorSlots; // 0x48
		::System::Single zSpacing; // 0x50
		::System::Boolean useClipping; // 0x54
		::System::Boolean immutableTriangles; // 0x55
		::System::Boolean pmaVertexColors; // 0x56
		::System::Boolean clearStateOnDisable; // 0x57
		::System::Boolean tintBlack; // 0x58
		::System::Boolean singleSubmesh; // 0x59
		::System::Boolean fixDrawOrder; // 0x5A
		::System::Boolean addNormals; // 0x5B
		::System::Boolean calculateTangents; // 0x5C
		::System::Byte _padding2[0x3];
		::UnityEngine::SpriteMaskInteraction maskInteraction; // 0x60
		::System::Byte _padding3[0x4];
		::Spine::Unity::SkeletonRenderer_SpriteMaskInteractionMaterials* maskMaterials; // 0x68
		::System::Boolean disableRenderingOnOverride; // 0x70
		::System::Byte _padding4[0x7];
		::Spine::Unity::SkeletonRenderer_InstructionDelegate* generateMeshOverride; // 0x78
		::Spine::Unity::MeshGeneratorDelegate* OnPostProcessVertices; // 0x80
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::UnityEngine::Material*>* customMaterialOverride; // 0x88
		::System::Collections::Generic::Dictionary_2<::Spine::Slot*, ::UnityEngine::Material*>* customSlotMaterials; // 0x90
		::Spine::Unity::SkeletonRendererInstruction* currentInstructions; // 0x98
		::Spine::Unity::MeshGenerator* meshGenerator; // 0xA0
		::Spine::Unity::MeshRendererBuffers* rendererBuffers; // 0xA8
		::UnityEngine::MeshRenderer* meshRenderer; // 0xB0
		::UnityEngine::MeshFilter* meshFilter; // 0xB8
		::System::Boolean valid; // 0xC0
		::System::Byte _padding5[0x7];
		::Spine::Skeleton* skeleton; // 0xC8
		::UnityEngine::Vector2 physicsPositionInheritanceFactor; // 0xD0
		::System::Single physicsRotationInheritanceFactor; // 0xD8
		::System::Byte _padding6[0x4];
		::UnityEngine::Transform* physicsMovementRelativeTo; // 0xE0
		::UnityEngine::Vector3 lastPosition; // 0xE8
		::System::Single lastRotation; // 0xF4
		::Spine::Unity::SkeletonRenderer_SkeletonRendererDelegate* OnRebuild; // 0xF8
		::Spine::Unity::SkeletonRenderer_SkeletonRendererDelegate* OnMeshAndMaterialsUpdated; // 0x100
		::UnityEngine::MaterialPropertyBlock* reusedPropertyBlock; // 0x108

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER__CTOR_OFFSET))(this);
		}

		::System::Boolean InitSpriteMaskMaterialsInsideMask()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_INITSPRITEMASKMATERIALSINSIDEMASK_OFFSET))(this);
		}

		::System::Void OnBecameInvisible()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_ONBECAMEINVISIBLE_OFFSET))(this);
		}

		::System::Void set_UpdateMode(::Spine::Unity::UpdateMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::UpdateMode))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_SET_UPDATEMODE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector2 get_PhysicsPositionInheritanceFactor()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_GET_PHYSICSPOSITIONINHERITANCEFACTOR_OFFSET))(this);
		}

		::System::Void add_GenerateMeshOverride(::Spine::Unity::SkeletonRenderer_InstructionDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::SkeletonRenderer_InstructionDelegate*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_ADD_GENERATEMESHOVERRIDE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PhysicsRotationInheritanceFactor(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_SET_PHYSICSROTATIONINHERITANCEFACTOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_OnRebuild(::Spine::Unity::SkeletonRenderer_SkeletonRendererDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::SkeletonRenderer_SkeletonRendererDelegate*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_ADD_ONREBUILD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void AssignSpriteMaskMaterials()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_ASSIGNSPRITEMASKMATERIALS_OFFSET))(this);
		}

		::Spine::Unity::UpdateMode get_UpdateMode()
		{
			return ((::Spine::Unity::UpdateMode(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_GET_UPDATEMODE_OFFSET))(this);
		}

		::System::Void ResetLastRotation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_RESETLASTROTATION_OFFSET))(this);
		}

		::System::Single GetPhysicsTransformRotation()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_GETPHYSICSTRANSFORMROTATION_OFFSET))(this);
		}

		::System::Void FindAndApplySeparatorSlots(::System::String* BDA7AAA7EE3D2D61, ::System::Boolean BD10CBB21989A4F5, ::System::Boolean F97F084A44E44B1B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_FINDANDAPPLYSEPARATORSLOTS_OFFSET))(this, BDA7AAA7EE3D2D61, BD10CBB21989A4F5, F97F084A44E44B1B);
		}

		::System::Void set_PhysicsMovementRelativeTo(::UnityEngine::Transform* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_SET_PHYSICSMOVEMENTRELATIVETO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_GenerateMeshOverride(::Spine::Unity::SkeletonRenderer_InstructionDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::SkeletonRenderer_InstructionDelegate*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_REMOVE_GENERATEMESHOVERRIDE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::Dictionary_2<::Spine::Slot*, ::UnityEngine::Material*>* get_CustomSlotMaterials()
		{
			return ((::System::Collections::Generic::Dictionary_2<::Spine::Slot*, ::UnityEngine::Material*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_GET_CUSTOMSLOTMATERIALS_OFFSET))(this);
		}

		::System::Void EnsureMeshGeneratorCapacity(::System::Int32 AEE33A53546C2372)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_ENSUREMESHGENERATORCAPACITY_OFFSET))(this, AEE33A53546C2372);
		}

		::System::Void add_generateMeshOverride(::Spine::Unity::SkeletonRenderer_InstructionDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::SkeletonRenderer_InstructionDelegate*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_ADD_GENERATEMESHOVERRIDE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_OnPostProcessVertices(::Spine::Unity::MeshGeneratorDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::MeshGeneratorDelegate*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_ADD_ONPOSTPROCESSVERTICES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_ONDISABLE_OFFSET))(this);
		}

		::System::Void ResetLastPositionAndRotation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_RESETLASTPOSITIONANDROTATION_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_AWAKE_OFFSET))(this);
		}

		::System::Void set_PhysicsPositionInheritanceFactor(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_SET_PHYSICSPOSITIONINHERITANCEFACTOR_OFFSET))(this, E195662459BB85EA);
		}

		::Spine::Unity::SkeletonDataAsset* get_SkeletonDataAsset()
		{
			return ((::Spine::Unity::SkeletonDataAsset*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_GET_SKELETONDATAASSET_OFFSET))(this);
		}

		::UnityEngine::Transform* get_PhysicsMovementRelativeTo()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_GET_PHYSICSMOVEMENTRELATIVETO_OFFSET))(this);
		}

		::System::Void FindAndApplySeparatorSlots_1(::System::Func_2<::System::String*, ::System::Boolean>* A118019AE7483E93, ::System::Boolean BD10CBB21989A4F5, ::System::Boolean F97F084A44E44B1B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::System::String*, ::System::Boolean>*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_FINDANDAPPLYSEPARATORSLOTS_1_OFFSET))(this, A118019AE7483E93, BD10CBB21989A4F5, F97F084A44E44B1B);
		}

		::System::Boolean InitSpriteMaskMaterialsOutsideMask()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_INITSPRITEMASKMATERIALSOUTSIDEMASK_OFFSET))(this);
		}

		::System::Void ClearState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_CLEARSTATE_OFFSET))(this);
		}

		::System::Void SetMaterialSettingsToFixDrawOrder()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_SETMATERIALSETTINGSTOFIXDRAWORDER_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetPhysicsTransformPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_GETPHYSICSTRANSFORMPOSITION_OFFSET))(this);
		}

		::System::Single get_PhysicsRotationInheritanceFactor()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_GET_PHYSICSROTATIONINHERITANCEFACTOR_OFFSET))(this);
		}

		::System::Void LateUpdateMesh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_LATEUPDATEMESH_OFFSET))(this);
		}

		::System::Void Initialize(::System::Boolean E201835F471F7F94, ::System::Boolean B019950016185D68)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_INITIALIZE_OFFSET))(this, E201835F471F7F94, B019950016185D68);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_LATEUPDATE_OFFSET))(this);
		}

		::Spine::SkeletonClipping* get_SkeletonClipping()
		{
			return ((::Spine::SkeletonClipping*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_GET_SKELETONCLIPPING_OFFSET))(this);
		}

		::System::Void ApplyTransformMovementToPhysics()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_APPLYTRANSFORMMOVEMENTTOPHYSICS_OFFSET))(this);
		}

		::System::Void SetMeshSettings(::Spine::Unity::MeshGenerator_Settings A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::MeshGenerator_Settings))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_SETMESHSETTINGS_OFFSET))(this, A2EE92131F221271);
		}

		::System::Void remove_generateMeshOverride(::Spine::Unity::SkeletonRenderer_InstructionDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::SkeletonRenderer_InstructionDelegate*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_REMOVE_GENERATEMESHOVERRIDE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ReapplySeparatorSlotNames()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_REAPPLYSEPARATORSLOTNAMES_OFFSET))(this);
		}

		::System::Void HandleOnDemandLoading()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_HANDLEONDEMANDLOADING_OFFSET))(this);
		}

		::System::Void remove_OnMeshAndMaterialsUpdated(::Spine::Unity::SkeletonRenderer_SkeletonRendererDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::SkeletonRenderer_SkeletonRendererDelegate*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_REMOVE_ONMESHANDMATERIALSUPDATED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnBecameVisible()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_ONBECAMEVISIBLE_OFFSET))(this);
		}

		::System::Void remove_OnRebuild(::Spine::Unity::SkeletonRenderer_SkeletonRendererDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::SkeletonRenderer_SkeletonRendererDelegate*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_REMOVE_ONREBUILD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateWorldTransform(::Spine::Skeleton_Physics A4BAF1569EBEC993)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Skeleton_Physics))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_UPDATEWORLDTRANSFORM_OFFSET))(this, A4BAF1569EBEC993);
		}

		::System::Boolean InitSpriteMaskMaterialsForMaskType(::UnityEngine::Rendering::CompareFunction A5F582C21DA18FE2, ::Il2CppArray<::UnityEngine::Material*>*& AEEC04EE9E8AF7DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::CompareFunction, ::Il2CppArray<::UnityEngine::Material*>*&))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_INITSPRITEMASKMATERIALSFORMASKTYPE_OFFSET))(this, A5F582C21DA18FE2, AEEC04EE9E8AF7DF);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_ONDESTROY_OFFSET))(this);
		}

		::Spine::Skeleton* get_Skeleton()
		{
			return ((::Spine::Skeleton*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_GET_SKELETON_OFFSET))(this);
		}

		::System::Void remove_OnPostProcessVertices(::Spine::Unity::MeshGeneratorDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::MeshGeneratorDelegate*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_REMOVE_ONPOSTPROCESSVERTICES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ResetLastPosition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_RESETLASTPOSITION_OFFSET))(this);
		}

		::System::Void add_OnMeshAndMaterialsUpdated(::Spine::Unity::SkeletonRenderer_SkeletonRendererDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::SkeletonRenderer_SkeletonRendererDelegate*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_ADD_ONMESHANDMATERIALSUPDATED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::UnityEngine::Material*>* get_CustomMaterialOverride()
		{
			return ((::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::UnityEngine::Material*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONRENDERER_GET_CUSTOMMATERIALOVERRIDE_OFFSET))(this);
		}
	};
}
