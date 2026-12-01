#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPCCrowd/Animation/ENPCCPUAnimationClipAvatarMaskType.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/AnimatorCullingMode.h"
#include "unitysdk/UnityEngine/NapTransformData.h"
#include "unitysdk/NPCCrowd/Ability/FTransformFragment.h"
#include "unitysdk/NPCCrowd/Animation/FNPCCPUAnimatorRuntimeInstanceData.h"
#include "unitysdk/NPCCrowd/FNPCAttachPointNameHandle.h"
#include "unitysdk/Unity/Collections/NativeSlice_1.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace NPCCrowd { class NPCMonoDelegate; }
namespace NPCCrowd { class NPCMonoDelegate_EventDelegate; }
namespace NPCCrowd::Animation { class NPCCPUAnimationClipInfo; }
namespace NPCCrowd::Animation { class NPCCPUAnimationGraphDataset; }
namespace NPCCrowd::Animation { class NPCCPUAnimationGraphScript_Core; }
namespace NPCCrowd::Animation { class NPCCPUAnimationSlotInfo; }
namespace NPCCrowd::Animation { class NPCCPUAnimatorControllerFKPass; }
namespace NPCCrowd::Animation { class NPCCPULookAtPass; }
namespace NPCCrowd::Animation { class NPCCPUNormalFKPass; }
namespace NPCCrowd::Avatar { class NPCAvatarGOReference; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Avatar; }
namespace UnityEngine { class Transform; }

#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_APPLYBONESMAINTHREAD_OFFSET UNITYSDK_OFFSET(0x13682030)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_APPLYCACHEDBONES_OFFSET UNITYSDK_OFFSET(0x13682220)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_BINDALLSLOTBONETRANSFORM_OFFSET UNITYSDK_OFFSET(0x1367D730)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_BINDOWNERENTITY_OFFSET UNITYSDK_OFFSET(0x1367E990)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_CACHEBONES_OFFSET UNITYSDK_OFFSET(0x13681FC0)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_CLEARLOOKATTARGET_OFFSET UNITYSDK_OFFSET(0x13681D30)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_DISABLELOOKATIK_OFFSET UNITYSDK_OFFSET(0x136817F0)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_DISABLE_OFFSET UNITYSDK_OFFSET(0x136800F0)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_ENABLELOOKATIK_OFFSET UNITYSDK_OFFSET(0x136815A0)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_ENDLOOKATIKJOB_OFFSET UNITYSDK_OFFSET(0x13681C80)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_GETANIMATORTRANSFORM_OFFSET UNITYSDK_OFFSET(0x13681050)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_GETBINDEDBONETRANSFORM_OFFSET UNITYSDK_OFFSET(0x136811D0)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_GETCLIPINFO_OFFSET UNITYSDK_OFFSET(0x1367F3A0)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_GETCULLINGMODE_OFFSET UNITYSDK_OFFSET(0x1367CC40)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_GETLOOKATATTACHPOINT_OFFSET UNITYSDK_OFFSET(0x13681530)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_GETLOOKATTACHPOINT_OFFSET UNITYSDK_OFFSET(0x13681EA0)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_GETSLOTLOCALPRS_OFFSET UNITYSDK_OFFSET(0x136804D0)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_GETSLOTTRANSFORMONLYFORUI_OFFSET UNITYSDK_OFFSET(0x13680370)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_GETSLOTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x13680F70)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_GETSLOTWORLDPRS_OFFSET UNITYSDK_OFFSET(0x13680A20)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_GETWORLDTIME_OFFSET UNITYSDK_OFFSET(0x1367FDD0)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_GET_ANIMATORINSTANCEID_OFFSET UNITYSDK_OFFSET(0x1367CB70)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_GET_ANIMENABLELOOKATIK_OFFSET UNITYSDK_OFFSET(0x1367CB80)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_GET_DATASET_OFFSET UNITYSDK_OFFSET(0x1367CC30)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_GET_LOOKATTARGET_OFFSET UNITYSDK_OFFSET(0x136812B0)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_INITIALIZEBONECACHE_OFFSET UNITYSDK_OFFSET(0x1367D580)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_INIT_OFFSET UNITYSDK_OFFSET(0x1367CD10)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_ISRUNNINGLOOKATIK_OFFSET UNITYSDK_OFFSET(0x13681460)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x136801C0)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x13680140)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_PLAYANIMATIONCLIPBYIDNORMALIZED_OFFSET UNITYSDK_OFFSET(0x1367F130)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_PLAYANIMATIONCLIPBYID_1_OFFSET UNITYSDK_OFFSET(0x1367EB30)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_PLAYANIMATIONCLIPBYID_OFFSET UNITYSDK_OFFSET(0x1367E9E0)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_REFRESHANIMTAGS_OFFSET UNITYSDK_OFFSET(0x1367F2B0)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_REFRESHAVATARTAGS_OFFSET UNITYSDK_OFFSET(0x1367F330)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_REGISTERMONODELEGATE_OFFSET UNITYSDK_OFFSET(0x136824C0)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_RESUME_OFFSET UNITYSDK_OFFSET(0x1367FE20)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_SETANIMATIONSPEED_OFFSET UNITYSDK_OFFSET(0x1367F8F0)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_SETBONES_OFFSET UNITYSDK_OFFSET(0x13681F00)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_SETCLIPSPEED_OFFSET UNITYSDK_OFFSET(0x1367F5B0)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_SETLOOKATIKPROCESSORTARGET_OFFSET UNITYSDK_OFFSET(0x136818A0)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_SETLOOKATTARGET_OFFSET UNITYSDK_OFFSET(0x13681DD0)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_SETROUTER_OFFSET UNITYSDK_OFFSET(0x136823D0)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_SETTICKPAUSESTATE_OFFSET UNITYSDK_OFFSET(0x1367F7A0)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_SET_ANIMENABLELOOKATIK_OFFSET UNITYSDK_OFFSET(0x1367CB90)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_SET_LOOKATTARGET_OFFSET UNITYSDK_OFFSET(0x136812C0)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_STARTLOOKATIKJOB_OFFSET UNITYSDK_OFFSET(0x13681BE0)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_STOPANIMATION_OFFSET UNITYSDK_OFFSET(0x1367F4A0)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_TRYGETMAINANIMATION_OFFSET UNITYSDK_OFFSET(0x1367FB10)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_UNREGISTERMONODELEGATE_OFFSET UNITYSDK_OFFSET(0x13682590)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR_UPDATE_OFFSET UNITYSDK_OFFSET(0x1367F6E0)
#define NPCCROWD_ANIMATION_NPCCPUANIMATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x13682780)

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int NPCCPUAnimator_TypeDefinitionIndex = 56189;

	class NPCCPUAnimator : public ::System::Object
	{
	public:
		// static const ::System::Int32 LOOKAT_IK_DISABLE_TAG = 0x186A4; // 0x0
		::NPCCrowd::Animation::NPCCPUNormalFKPass* FKPass; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Transform*>* bindedTransforms; // 0x18
		::Il2CppArray<::UnityEngine::NapTransformData>* _curFrameBones; // 0x20
		::System::Collections::Generic::List_1<::System::String*>* blendShapePaths; // 0x28
		::UnityEngine::Animator* unityAnimator; // 0x30
		::UnityEngine::Transform* _lookAtTarget; // 0x38
		::System::Collections::Generic::List_1<::System::Int32>* curAnimLogicTags; // 0x40
		::NPCCrowd::NPCMonoDelegate* _monoDelegate; // 0x48
		::System::Nullable_1<::System::ValueTuple_2<::System::Int32, ::NPCCrowd::Animation::NPCCPUAnimationClipInfo*>> _mainAnimationCache; // 0x50
		::System::Byte _padding0[0x10];
		::NPCCrowd::Animation::NPCCPULookAtPass* LookAtPass; // 0x68
		::NPCCrowd::Animation::NPCCPUAnimatorControllerFKPass* AnimatorPass; // 0x70
		::NPCCrowd::Animation::NPCCPUAnimationGraphDataset* dataset; // 0x78
		::NPCCrowd::NPCMonoDelegate_EventDelegate* ApplyCachedBonesAction; // 0x80
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::KeyValuePair_2<::NPCCrowd::Animation::NPCCPUAnimationSlotInfo*, ::UnityEngine::Transform*>>* slotInfos; // 0x88
		::NPCCrowd::Animation::NPCCPUAnimationGraphScript_Core* coreGraph; // 0x90
		::System::Collections::Generic::List_1<::System::String*>* LookIKBlackAnimStates; // 0x98
		::System::UInt32 _ownerEntityId; // 0xA0
		::System::Single currentLookAtSpeed; // 0xA4
		::System::Int32 animatorInstanceID; // 0xA8
		::System::Boolean _animEnableLookatIK; // 0xAC
		::System::Byte _padding1[0x3];
		::System::Int32 _curFrameBonesCount; // 0xB0
		::System::Boolean isLookAtIKLocked; // 0xB4
		::System::Boolean avatarEnableLookatIK; // 0xB5
		::System::Boolean bIsEnable; // 0xB6
		::System::Boolean bInited; // 0xB7
		::System::Int32 traitLookIkType; // 0xB8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR__CTOR_OFFSET))(this);
		}

		::System::Int32 get_AnimatorInstanceID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_GET_ANIMATORINSTANCEID_OFFSET))(this);
		}

		::System::Boolean get_animEnableLookatIK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_GET_ANIMENABLELOOKATIK_OFFSET))(this);
		}

		::System::Void set_animEnableLookatIK(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_SET_ANIMENABLELOOKATIK_OFFSET))(this, value);
		}

		::NPCCrowd::Animation::NPCCPUAnimationGraphDataset* get_Dataset()
		{
			return ((::NPCCrowd::Animation::NPCCPUAnimationGraphDataset*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_GET_DATASET_OFFSET))(this);
		}

		static ::UnityEngine::AnimatorCullingMode GetCullingMode(::NPCCrowd::Animation::NPCCPUAnimationGraphDataset* dataset)
		{
			return ((::UnityEngine::AnimatorCullingMode(*)(::NPCCrowd::Animation::NPCCPUAnimationGraphDataset*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_GETCULLINGMODE_OFFSET))(dataset);
		}

		::System::Void Init(::NPCCrowd::Avatar::NPCAvatarGOReference* npcGo, ::NPCCrowd::Animation::NPCCPUAnimationGraphDataset* inDataset, ::System::Boolean useAnimatorPass)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Avatar::NPCAvatarGOReference*, ::NPCCrowd::Animation::NPCCPUAnimationGraphDataset*, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_INIT_OFFSET))(this, npcGo, inDataset, useAnimatorPass);
		}

		::System::Void BindOwnerEntity(::System::UInt32 entityId)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_BINDOWNERENTITY_OFFSET))(this, entityId);
		}

		::System::Void PlayAnimationClipByID(::System::Int32 animID, ::System::Single clipTime, ::System::Single speed)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_PLAYANIMATIONCLIPBYID_OFFSET))(this, animID, clipTime, speed);
		}

		::System::Void PlayAnimationClipByIDNormalized(::System::Int32 animationId, ::System::Single normalizedTime, ::System::Single speed)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_PLAYANIMATIONCLIPBYIDNORMALIZED_OFFSET))(this, animationId, normalizedTime, speed);
		}

		::System::Void PlayAnimationClipByID_1(::NPCCrowd::Animation::NPCCPUAnimationClipInfo* clipInfo, ::System::Single clipTime, ::System::Single speed)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Animation::NPCCPUAnimationClipInfo*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_PLAYANIMATIONCLIPBYID_1_OFFSET))(this, clipInfo, clipTime, speed);
		}

		::System::Void RefreshAnimTags(::NPCCrowd::Animation::NPCCPUAnimationClipInfo* clipInfo)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Animation::NPCCPUAnimationClipInfo*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_REFRESHANIMTAGS_OFFSET))(this, clipInfo);
		}

		::System::Void RefreshAvatarTags(::System::Collections::Generic::List_1<::System::Int32>* avatarTags)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_REFRESHAVATARTAGS_OFFSET))(this, avatarTags);
		}

		::NPCCrowd::Animation::NPCCPUAnimationClipInfo* GetClipInfo(::System::Int32 animID)
		{
			return ((::NPCCrowd::Animation::NPCCPUAnimationClipInfo*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_GETCLIPINFO_OFFSET))(this, animID);
		}

		::System::Void StopAnimation(::NPCCrowd::Animation::ENPCCPUAnimationClipAvatarMaskType index)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Animation::ENPCCPUAnimationClipAvatarMaskType))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_STOPANIMATION_OFFSET))(this, index);
		}

		::System::Void SetClipSpeed(::System::Single speed, ::NPCCrowd::Animation::ENPCCPUAnimationClipAvatarMaskType index)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::NPCCrowd::Animation::ENPCCPUAnimationClipAvatarMaskType))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_SETCLIPSPEED_OFFSET))(this, speed, index);
		}

		::System::Void Update(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_UPDATE_OFFSET))(this, deltaTime);
		}

		::System::Void SetTickPauseState(::System::Boolean pause)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_SETTICKPAUSESTATE_OFFSET))(this, pause);
		}

		::System::Void SetAnimationSpeed(::System::Single speed)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_SETANIMATIONSPEED_OFFSET))(this, speed);
		}

		::System::Boolean TryGetMainAnimation(::System::Int32 animationClipId, ::NPCCrowd::Animation::NPCCPUAnimationClipInfo*& animation)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NPCCrowd::Animation::NPCCPUAnimationClipInfo*&))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_TRYGETMAINANIMATION_OFFSET))(this, animationClipId, animation);
		}

		::System::Single GetWorldTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_GETWORLDTIME_OFFSET))(this);
		}

		::System::Void Resume(::NPCCrowd::Animation::FNPCCPUAnimatorRuntimeInstanceData& animatorBufferData_cur)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Animation::FNPCCPUAnimatorRuntimeInstanceData&))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_RESUME_OFFSET))(this, animatorBufferData_cur);
		}

		::System::Void Disable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_DISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_ONDESTROY_OFFSET))(this);
		}

		::System::Boolean IsVisible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_ISVISIBLE_OFFSET))(this);
		}

		::System::Void BindAllSlotBoneTransform(::NPCCrowd::Avatar::NPCAvatarGOReference* npcGo)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Avatar::NPCAvatarGOReference*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_BINDALLSLOTBONETRANSFORM_OFFSET))(this, npcGo);
		}

		::NPCCrowd::Ability::FTransformFragment GetSlotLocalPRS(::NPCCrowd::FNPCAttachPointNameHandle slotName, ::System::Boolean ignoreOffsetConfig)
		{
			return ((::NPCCrowd::Ability::FTransformFragment(*)(::PVOID, ::NPCCrowd::FNPCAttachPointNameHandle, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_GETSLOTLOCALPRS_OFFSET))(this, slotName, ignoreOffsetConfig);
		}

		::NPCCrowd::Ability::FTransformFragment GetSlotWorldPRS(::NPCCrowd::FNPCAttachPointNameHandle slotName, ::System::Boolean ignoreOffsetConfig)
		{
			return ((::NPCCrowd::Ability::FTransformFragment(*)(::PVOID, ::NPCCrowd::FNPCAttachPointNameHandle, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_GETSLOTWORLDPRS_OFFSET))(this, slotName, ignoreOffsetConfig);
		}

		::UnityEngine::Transform* GetSlotTransform(::NPCCrowd::FNPCAttachPointNameHandle slotName)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::NPCCrowd::FNPCAttachPointNameHandle))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_GETSLOTTRANSFORM_OFFSET))(this, slotName);
		}

		::UnityEngine::Transform* GetSlotTransformOnlyForUI(::NPCCrowd::FNPCAttachPointNameHandle slotName, ::System::Boolean bIsReturnRootWhenNoFound, ::UnityEngine::Vector3& offset)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::NPCCrowd::FNPCAttachPointNameHandle, ::System::Boolean, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_GETSLOTTRANSFORMONLYFORUI_OFFSET))(this, slotName, bIsReturnRootWhenNoFound, offset);
		}

		::UnityEngine::Transform* GetAnimatorTransform()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_GETANIMATORTRANSFORM_OFFSET))(this);
		}

		::UnityEngine::Transform* GetBindedBoneTransform(::System::Int32 boneID)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_GETBINDEDBONETRANSFORM_OFFSET))(this, boneID);
		}

		::UnityEngine::Transform* get_lookAtTarget()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_GET_LOOKATTARGET_OFFSET))(this);
		}

		::System::Void set_lookAtTarget(::UnityEngine::Transform* value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_SET_LOOKATTARGET_OFFSET))(this, value);
		}

		::System::Boolean IsRunningLookAtIK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_ISRUNNINGLOOKATIK_OFFSET))(this);
		}

		::System::String* GetLookAtAttachPoint()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_GETLOOKATATTACHPOINT_OFFSET))(this);
		}

		::System::Boolean EnableLookAtIK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_ENABLELOOKATIK_OFFSET))(this);
		}

		::System::Void DisableLookAtIK(::System::Boolean immediate)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_DISABLELOOKATIK_OFFSET))(this, immediate);
		}

		::System::Void SetLookAtIKProcessorTarget(::UnityEngine::Transform* target)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_SETLOOKATIKPROCESSORTARGET_OFFSET))(this, target);
		}

		::System::Void StartLookAtIKJob()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_STARTLOOKATIKJOB_OFFSET))(this);
		}

		::System::Void EndLookAtIKJob(::System::Boolean immediate)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_ENDLOOKATIKJOB_OFFSET))(this, immediate);
		}

		::System::Void ClearLookAtTarget()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_CLEARLOOKATTARGET_OFFSET))(this);
		}

		::System::Void SetLookAtTarget(::UnityEngine::Transform* target)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_SETLOOKATTARGET_OFFSET))(this, target);
		}

		::System::String* GetLookAttachPoint()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_GETLOOKATTACHPOINT_OFFSET))(this);
		}

		::System::Void InitializeBoneCache(::UnityEngine::Avatar* avatar)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Avatar*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_INITIALIZEBONECACHE_OFFSET))(this, avatar);
		}

		::System::Void SetBones(::Unity::Collections::NativeSlice_1<::UnityEngine::NapTransformData> bones)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeSlice_1<::UnityEngine::NapTransformData>))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_SETBONES_OFFSET))(this, bones);
		}

		::System::Void ApplyBonesMainThread(::Unity::Collections::NativeSlice_1<::UnityEngine::NapTransformData> bones)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeSlice_1<::UnityEngine::NapTransformData>))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_APPLYBONESMAINTHREAD_OFFSET))(this, bones);
		}

		::System::Void CacheBones(::Unity::Collections::NativeSlice_1<::UnityEngine::NapTransformData> bones)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeSlice_1<::UnityEngine::NapTransformData>))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_CACHEBONES_OFFSET))(this, bones);
		}

		::System::Void ApplyCachedBones()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_APPLYCACHEDBONES_OFFSET))(this);
		}

		::System::Void SetRouter(::NPCCrowd::NPCMonoDelegate* router)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::NPCMonoDelegate*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_SETROUTER_OFFSET))(this, router);
		}

		::System::Void RegisterMonoDelegate(::NPCCrowd::NPCMonoDelegate* router)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::NPCMonoDelegate*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_REGISTERMONODELEGATE_OFFSET))(this, router);
		}

		::System::Void UnregisterMonoDelegate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCPUANIMATOR_UNREGISTERMONODELEGATE_OFFSET))(this);
		}
	};
}
