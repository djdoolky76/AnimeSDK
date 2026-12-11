#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Spine/Unity/SkeletonRootMotionBase_RootMotionInfo.h"

namespace Spine { class Animation; }
namespace Spine { class Bone; }
namespace Spine { class TransformConstraint; }
namespace Spine { class TranslateXTimeline; }
namespace Spine { class TranslateYTimeline; }
namespace Spine::Unity { class ISkeletonAnimation; }
namespace Spine::Unity { class ISkeletonComponent; }
namespace Spine::Unity { class SkeletonRootMotionBase_RootMotionDelegate; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Rigidbody2D; }
namespace UnityEngine { class Rigidbody; }

#define SPINE_UNITY_SKELETONROOTMOTIONBASE_ADD_PHYSICSUPDATEROOTMOTIONOVERRIDE_OFFSET UNITYSDK_OFFSET(0x1454E5B0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_ADD_PROCESSROOTMOTIONOVERRIDE_OFFSET UNITYSDK_OFFSET(0x1454D6D0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_ADJUSTROOTMOTIONTODISTANCE_OFFSET UNITYSDK_OFFSET(0x1454E290)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_APPLYCONSTRAINTTOPOS_OFFSET UNITYSDK_OFFSET(0x1454D8C0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_APPLYCONSTRAINTTOROTATION_OFFSET UNITYSDK_OFFSET(0x1454D9E0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_APPLYROOTMOTION_OFFSET UNITYSDK_OFFSET(0x1454CEB0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_APPLYTRANSFORMCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x1454B250)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_CALCULATEANIMATIONSROTATIONDELTA_OFFSET UNITYSDK_OFFSET(0x1454E890)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_CLEAREFFECTIVEBONEOFFSETS_OFFSET UNITYSDK_OFFSET(0x1454C3F0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_CLEARRIGIDBODYTEMPMOVEMENT_OFFSET UNITYSDK_OFFSET(0x1454C410)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_FINDRIGIDBODYCOMPONENT_OFFSET UNITYSDK_OFFSET(0x1454C690)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_FINDTRANSFORMCONSTRAINTSAFFECTINGBONE_OFFSET UNITYSDK_OFFSET(0x1454B5D0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1454E8A0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GATHERTOPLEVELBONES_OFFSET UNITYSDK_OFFSET(0x1454C8D0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GETANIMATIONROOTMOTIONINFO_OFFSET UNITYSDK_OFFSET(0x145238B0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GETANIMATIONROOTMOTIONROTATION_1_OFFSET UNITYSDK_OFFSET(0x1454E9A0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GETANIMATIONROOTMOTIONROTATION_OFFSET UNITYSDK_OFFSET(0x145228C0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GETANIMATIONROOTMOTION_1_OFFSET UNITYSDK_OFFSET(0x14521AB0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GETANIMATIONROOTMOTION_OFFSET UNITYSDK_OFFSET(0x1454C460)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GETCONSTRAINTLASTPOSINDEX_OFFSET UNITYSDK_OFFSET(0x1454B880)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GETSCALEAFFECTINGROOTMOTION_1_OFFSET UNITYSDK_OFFSET(0x1454C260)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GETSCALEAFFECTINGROOTMOTION_OFFSET UNITYSDK_OFFSET(0x1454E580)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GETSKELETONSPACEMOVEMENTDELTA_OFFSET UNITYSDK_OFFSET(0x1454CD20)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GETSKELETONSPACEROTATIONDELTA_OFFSET UNITYSDK_OFFSET(0x1454CDC0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GETTIMELINEMOVEMENTDELTA_OFFSET UNITYSDK_OFFSET(0x1454D760)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_ADDITIONALRIGIDBODY2DMOVEMENT_OFFSET UNITYSDK_OFFSET(0x1454D750)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_ADDITIONALSCALE_OFFSET UNITYSDK_OFFSET(0x1454E880)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_PREVIOUSRIGIDBODYROOTMOTION2D_OFFSET UNITYSDK_OFFSET(0x1454D740)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_PREVIOUSRIGIDBODYROOTMOTION3D_OFFSET UNITYSDK_OFFSET(0x1454BA70)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_ROOTMOTIONBONE_OFFSET UNITYSDK_OFFSET(0x1454E5A0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_SKELETONANIMATIONUSESFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1454CDF0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_TARGETSKELETONANIMATIONCOMPONENT_OFFSET UNITYSDK_OFFSET(0x1454E170)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_TARGETSKELETONCOMPONENT_OFFSET UNITYSDK_OFFSET(0x1454E220)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_USESRIGIDBODY_OFFSET UNITYSDK_OFFSET(0x1454B9B0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_HANDLEUPDATELOCAL_OFFSET UNITYSDK_OFFSET(0x1454CAE0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_INITIALIZEONREBUILD_OFFSET UNITYSDK_OFFSET(0x1454E7E0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14524010)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1454C640)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_PHYSICSUPDATE_OFFSET UNITYSDK_OFFSET(0x1454BA90)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_REMOVE_PHYSICSUPDATEROOTMOTIONOVERRIDE_OFFSET UNITYSDK_OFFSET(0x1454E810)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_REMOVE_PROCESSROOTMOTIONOVERRIDE_OFFSET UNITYSDK_OFFSET(0x1454E620)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_RESET_OFFSET UNITYSDK_OFFSET(0x145243F0)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_SETEFFECTIVEBONEOFFSETSTO_OFFSET UNITYSDK_OFFSET(0x1454DC30)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_SETROOTMOTIONBONE_OFFSET UNITYSDK_OFFSET(0x1454B450)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_SET_ADDITIONALRIGIDBODY2DMOVEMENT_OFFSET UNITYSDK_OFFSET(0x1454E800)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_START_OFFSET UNITYSDK_OFFSET(0x1454E980)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_UPDATELASTCONSTRAINTPOS_OFFSET UNITYSDK_OFFSET(0x1454C490)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE_UPDATELASTCONSTRAINTROTATION_OFFSET UNITYSDK_OFFSET(0x1454E690)
#define SPINE_UNITY_SKELETONROOTMOTIONBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x14521740)

namespace Spine::Unity
{
	inline static constexpr unsigned int SkeletonRootMotionBase_TypeDefinitionIndex = 58882;

	class SkeletonRootMotionBase : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::String* rootMotionBoneName; // 0x20
		::System::Boolean transformPositionX; // 0x28
		::System::Boolean transformPositionY; // 0x29
		::System::Boolean transformRotation; // 0x2A
		::System::Byte _padding0[0x1];
		::System::Single rootMotionScaleX; // 0x2C
		::System::Single rootMotionScaleY; // 0x30
		::System::Single rootMotionScaleRotation; // 0x34
		::System::Single rootMotionTranslateXPerY; // 0x38
		::System::Single rootMotionTranslateYPerX; // 0x3C
		::UnityEngine::Rigidbody2D* rigidBody2D; // 0x40
		::System::Boolean applyRigidbody2DGravity; // 0x48
		::System::Byte _padding1[0x7];
		::UnityEngine::Rigidbody* rigidBody; // 0x50
		::Spine::Unity::SkeletonRootMotionBase_RootMotionDelegate* ProcessRootMotionOverride; // 0x58
		::Spine::Unity::SkeletonRootMotionBase_RootMotionDelegate* PhysicsUpdateRootMotionOverride; // 0x60
		::System::Boolean disableOnOverride; // 0x68
		::System::Byte _padding2[0x7];
		::Spine::Unity::ISkeletonComponent* skeletonComponent; // 0x70
		::Spine::Bone* rootMotionBone; // 0x78
		::System::Int32 rootMotionBoneIndex; // 0x80
		::System::Byte _padding3[0x4];
		::System::Collections::Generic::List_1<::System::Int32>* transformConstraintIndices; // 0x88
		::System::Collections::Generic::List_1<::UnityEngine::Vector2>* transformConstraintLastPos; // 0x90
		::System::Collections::Generic::List_1<::System::Single>* transformConstraintLastRotation; // 0x98
		::System::Collections::Generic::List_1<::Spine::Bone*>* topLevelBones; // 0xA0
		::UnityEngine::Vector2 initialOffset; // 0xA8
		::System::Boolean accumulatedUntilFixedUpdate; // 0xB0
		::System::Byte _padding4[0x3];
		::UnityEngine::Vector2 tempSkeletonDisplacement; // 0xB4
		::UnityEngine::Vector3 rigidbodyDisplacement; // 0xBC
		::UnityEngine::Vector3 previousRigidbodyRootMotion; // 0xC8
		::UnityEngine::Vector2 additionalRigidbody2DMovement; // 0xD4
		::UnityEngine::Quaternion rigidbodyLocalRotation; // 0xDC
		::System::Single rigidbody2DRotation; // 0xEC
		::System::Single initialOffsetRotation; // 0xF0
		::System::Single tempSkeletonRotation; // 0xF4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE__CTOR_OFFSET))(this);
		}

		::System::Void ApplyTransformConstraints()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_APPLYTRANSFORMCONSTRAINTS_OFFSET))(this);
		}

		::System::Void SetRootMotionBone(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_SETROOTMOTIONBONE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Int32 GetConstraintLastPosIndex(::System::Int32 ED1563C13370306A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_GETCONSTRAINTLASTPOSINDEX_OFFSET))(this, ED1563C13370306A);
		}

		::System::Boolean get_UsesRigidbody()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_USESRIGIDBODY_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_PreviousRigidbodyRootMotion3D()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_PREVIOUSRIGIDBODYROOTMOTION3D_OFFSET))(this);
		}

		::System::Void FindTransformConstraintsAffectingBone()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_FINDTRANSFORMCONSTRAINTSAFFECTINGBONE_OFFSET))(this);
		}

		::System::Void PhysicsUpdate(::System::Boolean AB201B24D4879D82)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_PHYSICSUPDATE_OFFSET))(this, AB201B24D4879D82);
		}

		::UnityEngine::Vector2 GetAnimationRootMotion(::Spine::Animation* B095E5BE2616F02A)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::Spine::Animation*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_GETANIMATIONROOTMOTION_OFFSET))(this, B095E5BE2616F02A);
		}

		::System::Void UpdateLastConstraintPos(::Il2CppArray<::Spine::TransformConstraint*>* EE78172760BF22E2)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::Spine::TransformConstraint*>*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_UPDATELASTCONSTRAINTPOS_OFFSET))(this, EE78172760BF22E2);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_ONDISABLE_OFFSET))(this);
		}

		::System::Void FindRigidbodyComponent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_FINDRIGIDBODYCOMPONENT_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_INITIALIZE_OFFSET))(this);
		}

		::System::Void HandleUpdateLocal(::Spine::Unity::ISkeletonAnimation* FC0735002CB743DF)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::ISkeletonAnimation*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_HANDLEUPDATELOCAL_OFFSET))(this, FC0735002CB743DF);
		}

		::System::Void add_ProcessRootMotionOverride(::Spine::Unity::SkeletonRootMotionBase_RootMotionDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::SkeletonRootMotionBase_RootMotionDelegate*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_ADD_PROCESSROOTMOTIONOVERRIDE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector2 get_PreviousRigidbodyRootMotion2D()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_PREVIOUSRIGIDBODYROOTMOTION2D_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_AdditionalRigidbody2DMovement()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_ADDITIONALRIGIDBODY2DMOVEMENT_OFFSET))(this);
		}

		::System::Void ClearRigidbodyTempMovement()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_CLEARRIGIDBODYTEMPMOVEMENT_OFFSET))(this);
		}

		::UnityEngine::Vector2 GetTimelineMovementDelta(::System::Single F4844B65682B98AA, ::System::Single F2D5426E71431823, ::Spine::TranslateXTimeline* A1992D902B01C36C, ::Spine::TranslateYTimeline* A9CD38620BA2C75F, ::Spine::Animation* B095E5BE2616F02A)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Single, ::System::Single, ::Spine::TranslateXTimeline*, ::Spine::TranslateYTimeline*, ::Spine::Animation*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_GETTIMELINEMOVEMENTDELTA_OFFSET))(this, F4844B65682B98AA, F2D5426E71431823, A1992D902B01C36C, A9CD38620BA2C75F, B095E5BE2616F02A);
		}

		::Spine::Unity::SkeletonRootMotionBase_RootMotionInfo GetAnimationRootMotionInfo(::Spine::Animation* B095E5BE2616F02A, ::System::Single BB0113F08CD152D0)
		{
			return ((::Spine::Unity::SkeletonRootMotionBase_RootMotionInfo(*)(::PVOID, ::Spine::Animation*, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_GETANIMATIONROOTMOTIONINFO_OFFSET))(this, B095E5BE2616F02A, BB0113F08CD152D0);
		}

		::System::Boolean get_SkeletonAnimationUsesFixedUpdate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_SKELETONANIMATIONUSESFIXEDUPDATE_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_RESET_OFFSET))(this);
		}

		::System::Void ApplyConstraintToPos(::Spine::Animation* B095E5BE2616F02A, ::Spine::TransformConstraint* E3830BF6EA24FEBB, ::System::Int32 ED1563C13370306A, ::System::Single E593720934ACDA9A, ::System::Boolean A31B4587A5665475, ::UnityEngine::Vector2& AF78CCBDE604A425)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Animation*, ::Spine::TransformConstraint*, ::System::Int32, ::System::Single, ::System::Boolean, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_APPLYCONSTRAINTTOPOS_OFFSET))(this, B095E5BE2616F02A, E3830BF6EA24FEBB, ED1563C13370306A, E593720934ACDA9A, A31B4587A5665475, AF78CCBDE604A425);
		}

		::System::Single GetSkeletonSpaceRotationDelta(::System::Single B44F85DF78A6469A, ::UnityEngine::Vector2 A7B0E0B01FE52190)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_GETSKELETONSPACEROTATIONDELTA_OFFSET))(this, B44F85DF78A6469A, A7B0E0B01FE52190);
		}

		::System::Void ApplyConstraintToRotation(::Spine::Animation* B095E5BE2616F02A, ::Spine::TransformConstraint* E3830BF6EA24FEBB, ::System::Int32 ED1563C13370306A, ::System::Single E593720934ACDA9A, ::System::Boolean B6452FA64BA238C4, ::System::Single& B2FCE2F5AE4B192B)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Animation*, ::Spine::TransformConstraint*, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Single&))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_APPLYCONSTRAINTTOROTATION_OFFSET))(this, B095E5BE2616F02A, E3830BF6EA24FEBB, ED1563C13370306A, E593720934ACDA9A, B6452FA64BA238C4, B2FCE2F5AE4B192B);
		}

		::System::Void ClearEffectiveBoneOffsets(::UnityEngine::Vector2 ACF2AFBFADB86DDE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_CLEAREFFECTIVEBONEOFFSETS_OFFSET))(this, ACF2AFBFADB86DDE);
		}

		::Spine::Unity::ISkeletonAnimation* get_TargetSkeletonAnimationComponent()
		{
			return ((::Spine::Unity::ISkeletonAnimation*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_TARGETSKELETONANIMATIONCOMPONENT_OFFSET))(this);
		}

		::System::Void AdjustRootMotionToDistance(::UnityEngine::Vector2 FCC21C9420C08F46, ::System::Int32 A30A48BD452BC31D, ::System::Boolean F81E7F539BDFC6E0, ::System::Boolean FA7F84A8C7109192, ::System::Single A9FD04CBDDCC5785, ::System::Single B76763F899659BE1, ::System::Single A1914CEA638ADCA6, ::System::Single F3AD70634A424D25, ::System::Boolean A363DB54BE28115A, ::System::Boolean E91C9FDC355FDF61)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_ADJUSTROOTMOTIONTODISTANCE_OFFSET))(this, FCC21C9420C08F46, A30A48BD452BC31D, F81E7F539BDFC6E0, FA7F84A8C7109192, A9FD04CBDDCC5785, B76763F899659BE1, A1914CEA638ADCA6, F3AD70634A424D25, A363DB54BE28115A, E91C9FDC355FDF61);
		}

		::UnityEngine::Vector2 GetAnimationRootMotion_1(::System::Single F4844B65682B98AA, ::System::Single F2D5426E71431823, ::Spine::Animation* B095E5BE2616F02A)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Single, ::System::Single, ::Spine::Animation*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_GETANIMATIONROOTMOTION_1_OFFSET))(this, F4844B65682B98AA, F2D5426E71431823, B095E5BE2616F02A);
		}

		::Spine::Bone* get_RootMotionBone()
		{
			return ((::Spine::Bone*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_ROOTMOTIONBONE_OFFSET))(this);
		}

		::System::Void add_PhysicsUpdateRootMotionOverride(::Spine::Unity::SkeletonRootMotionBase_RootMotionDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::SkeletonRootMotionBase_RootMotionDelegate*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_ADD_PHYSICSUPDATEROOTMOTIONOVERRIDE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_ProcessRootMotionOverride(::Spine::Unity::SkeletonRootMotionBase_RootMotionDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::SkeletonRootMotionBase_RootMotionDelegate*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_REMOVE_PROCESSROOTMOTIONOVERRIDE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void GatherTopLevelBones()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_GATHERTOPLEVELBONES_OFFSET))(this);
		}

		::System::Void UpdateLastConstraintRotation(::Il2CppArray<::Spine::TransformConstraint*>* EE78172760BF22E2)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::Spine::TransformConstraint*>*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_UPDATELASTCONSTRAINTROTATION_OFFSET))(this, EE78172760BF22E2);
		}

		::System::Void InitializeOnRebuild(::Spine::Unity::ISkeletonAnimation* FC0735002CB743DF)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::ISkeletonAnimation*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_INITIALIZEONREBUILD_OFFSET))(this, FC0735002CB743DF);
		}

		::System::Single GetAnimationRootMotionRotation(::System::Single F4844B65682B98AA, ::System::Single F2D5426E71431823, ::Spine::Animation* B095E5BE2616F02A)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::Spine::Animation*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_GETANIMATIONROOTMOTIONROTATION_OFFSET))(this, F4844B65682B98AA, F2D5426E71431823, B095E5BE2616F02A);
		}

		::Spine::Unity::ISkeletonComponent* get_TargetSkeletonComponent()
		{
			return ((::Spine::Unity::ISkeletonComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_TARGETSKELETONCOMPONENT_OFFSET))(this);
		}

		::System::Void set_AdditionalRigidbody2DMovement(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_SET_ADDITIONALRIGIDBODY2DMOVEMENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_PhysicsUpdateRootMotionOverride(::Spine::Unity::SkeletonRootMotionBase_RootMotionDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::SkeletonRootMotionBase_RootMotionDelegate*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_REMOVE_PHYSICSUPDATEROOTMOTIONOVERRIDE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector2 GetSkeletonSpaceMovementDelta(::UnityEngine::Vector2 B44F85DF78A6469A, ::UnityEngine::Vector2& ACF2AFBFADB86DDE, ::UnityEngine::Vector2& F586E1CBA65220BD)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2&, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_GETSKELETONSPACEMOVEMENTDELTA_OFFSET))(this, B44F85DF78A6469A, ACF2AFBFADB86DDE, F586E1CBA65220BD);
		}

		::System::Single get_AdditionalScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_GET_ADDITIONALSCALE_OFFSET))(this);
		}

		::System::Void SetEffectiveBoneOffsetsTo(::UnityEngine::Vector2 F8927758BB1245DB, ::System::Single E4D59F00C04F34BA, ::UnityEngine::Vector2 ACF2AFBFADB86DDE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_SETEFFECTIVEBONEOFFSETSTO_OFFSET))(this, F8927758BB1245DB, E4D59F00C04F34BA, ACF2AFBFADB86DDE);
		}

		::UnityEngine::Vector2 GetScaleAffectingRootMotion()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_GETSCALEAFFECTINGROOTMOTION_OFFSET))(this);
		}

		::System::Single CalculateAnimationsRotationDelta()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_CALCULATEANIMATIONSROTATIONDELTA_OFFSET))(this);
		}

		::System::Void FixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_FIXEDUPDATE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_START_OFFSET))(this);
		}

		::UnityEngine::Vector2 GetScaleAffectingRootMotion_1(::UnityEngine::Vector2& ACF2AFBFADB86DDE)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_GETSCALEAFFECTINGROOTMOTION_1_OFFSET))(this, ACF2AFBFADB86DDE);
		}

		::System::Single GetAnimationRootMotionRotation_1(::Spine::Animation* B095E5BE2616F02A)
		{
			return ((::System::Single(*)(::PVOID, ::Spine::Animation*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_GETANIMATIONROOTMOTIONROTATION_1_OFFSET))(this, B095E5BE2616F02A);
		}

		::System::Void ApplyRootMotion(::UnityEngine::Vector2 BDD9B2FBE5434587, ::System::Single ACFD943087FB141E, ::UnityEngine::Vector2 ACF2AFBFADB86DDE, ::System::Boolean AB201B24D4879D82)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Vector2, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONROOTMOTIONBASE_APPLYROOTMOTION_OFFSET))(this, BDD9B2FBE5434587, ACFD943087FB141E, ACF2AFBFADB86DDE, AB201B24D4879D82);
		}
	};
}
