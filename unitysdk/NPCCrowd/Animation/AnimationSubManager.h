#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENPCAvatarGender.h"
#include "unitysdk/ENPCAvatarSize.h"
#include "unitysdk/NPCCrowd/Animation/AnimationArchetypeKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/StateMachine/Parameter.h"
#include "unitysdk/Foundation/StateMachine/ParameterId.h"
#include "unitysdk/NPCCrowd/Animation/AnimationSubManager_IndexData.h"
#include "unitysdk/Unity/Collections/NativeSlice_1.h"

class FCJGEEGPFAC;
namespace NPCCrowd::Animation { class AnimationControllerInstanceConfig; }
namespace NPCCrowd::Animation { class AnimationControllerTemplateConfig; }
namespace NPCCrowd::Animation { class AnimationSubManagerConfig; }
namespace NPCCrowd::Animation { class AnimationSubManager_AnimationScheduler; }
namespace NPCCrowd::Animation { class AnimationSubManager_AnimationSharedData; }
namespace NPCCrowd::Animation { class AnimationSubManager_SpawnInstanceProcessor; }
namespace NPCCrowd::Animation { class AnimationSubManager_UnSpawnInstanceProcessor; }
namespace NPCCrowd::Animation { class NPCUnionAnimator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Avatar; }

#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ADDMONTAGESHAREDDATA_OFFSET UNITYSDK_OFFSET(0xE56B170)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ADDMONTAGE_OFFSET UNITYSDK_OFFSET(0xE56AE80)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ALLOCATE_OFFSET UNITYSDK_OFFSET(0xE56E680)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_CHANGEANIMATIONVISIBLECOUNTS_OFFSET UNITYSDK_OFFSET(0xE56CEF0)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_CLEARSTATICSTATEONSUBSYSTEMREGISTRATION_OFFSET UNITYSDK_OFFSET(0xE569E70)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_COMPARESTATEHASH_OFFSET UNITYSDK_OFFSET(0xE56F140)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_CREATEPROCESSORSFROMCONFIG_OFFSET UNITYSDK_OFFSET(0xE56A6A0)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_CREATEPROCESSORS_OFFSET UNITYSDK_OFFSET(0xE56A730)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE56DA40)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ENTITYANIMATIONREADY_OFFSET UNITYSDK_OFFSET(0xE56EB90)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_FINDORADDANIMATION_OFFSET UNITYSDK_OFFSET(0xE56C090)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_FINDORADDAVATAR_OFFSET UNITYSDK_OFFSET(0xE56BD10)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_FINDORADDSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xE56AB30)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_FREE_OFFSET UNITYSDK_OFFSET(0xE56E5E0)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_GETMONTAGESTARTIDX_OFFSET UNITYSDK_OFFSET(0xE56BB00)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_GETPARAMETER_OFFSET UNITYSDK_OFFSET(0xE56ECA0)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_GET_ENABLEFOOTIKGLOBAL_OFFSET UNITYSDK_OFFSET(0xE56F410)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_INITIALIZEPROCESSORS_OFFSET UNITYSDK_OFFSET(0xE56A4B0)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xE56E850)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ISVALIDINSTANCE_OFFSET UNITYSDK_OFFSET(0xE56E470)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE56EA60)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_MARKARCHETYPECOLLECTDIRTY_OFFSET UNITYSDK_OFFSET(0xE56D6F0)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ONANIMATIONVISIBILITYCHANGED_OFFSET UNITYSDK_OFFSET(0xE56CC10)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_POSTLATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE56EAD0)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_POSTUPDATE_OFFSET UNITYSDK_OFFSET(0xE56E9F0)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_PREUPDATE_OFFSET UNITYSDK_OFFSET(0xE56E8F0)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_REBUILDANIMATIONVISIBLECOUNTS_OFFSET UNITYSDK_OFFSET(0xE56D140)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_REMOVEANIMATIONVISIBILITY_OFFSET UNITYSDK_OFFSET(0xE56D040)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_RESETPROCESSORSTATICSTATE_OFFSET UNITYSDK_OFFSET(0xE569F20)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_SETCONTROLLERPARAMETERBOOL_OFFSET UNITYSDK_OFFSET(0xE56EBF0)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_SETCONTROLLERPARAMETERFLOAT_OFFSET UNITYSDK_OFFSET(0xE56EFF0)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_SETCONTROLLERPARAMETERINT_OFFSET UNITYSDK_OFFSET(0xE56EF50)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_SETCONTROLLERPARAMETERTRIGGER_OFFSET UNITYSDK_OFFSET(0xE56F0A0)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_SET_ENABLEFOOTIKGLOBAL_OFFSET UNITYSDK_OFFSET(0xE56F470)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_UPDATEANIMATIONVISIBILITY_OFFSET UNITYSDK_OFFSET(0xE56CDC0)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_UPDATEFRAME_OFFSET UNITYSDK_OFFSET(0xE56D9C0)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xE56E980)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0xE56F9B0)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xE56F4F0)

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int AnimationSubManager_TypeDefinitionIndex = 84313;

	class AnimationSubManager : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet_EnableIncrementalArchetypeCollect()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(AnimationSubManager_TypeDefinitionIndex)->GetStaticField(0x118B0);
		}
		static ::System::Boolean* StaticGet_EnableMultiComplete()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(AnimationSubManager_TypeDefinitionIndex)->GetStaticField(0x118B1);
		}
		static ::System::UInt32* StaticGet_debugEntityId()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(AnimationSubManager_TypeDefinitionIndex)->GetStaticField(0x118B4);
		}
		static ::System::Boolean* StaticGet_EnableIncrementalAvatarCollect()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(AnimationSubManager_TypeDefinitionIndex)->GetStaticField(0x118B8);
		}
		static ::System::Boolean* StaticGet_DebugApplyPoseWarping()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(AnimationSubManager_TypeDefinitionIndex)->GetStaticField(0x118B9);
		}
		static ::System::Boolean* StaticGet_EnableDirtyComponentCollect()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(AnimationSubManager_TypeDefinitionIndex)->GetStaticField(0x118BA);
		}
		static ::System::Boolean* StaticGet_BoneAdjustRecordDebugDataEnd()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(AnimationSubManager_TypeDefinitionIndex)->GetStaticField(0x118BB);
		}
		static ::System::Single* StaticGet_DebugWarpingDistance()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(AnimationSubManager_TypeDefinitionIndex)->GetStaticField(0x118BC);
		}
		static ::System::Single* StaticGet_UpStairVelocityScale()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(AnimationSubManager_TypeDefinitionIndex)->GetStaticField(0x118C0);
		}
		static ::System::Single* StaticGet_DownStairVelocityScale()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(AnimationSubManager_TypeDefinitionIndex)->GetStaticField(0x118C4);
		}
		// static const ::System::UInt16 InvalidArchetypeIndex = 0xFFFF; // 0x0
		// static const ::System::Int32 MaxArchetypeNum = 0xFFFF; // 0x0
		// static const ::Unity::Collections::Allocator JobTempAllocator = 0x2; // 0x0
		// static const ::System::Int32 CurveBufferCapacity = 0x2C; // 0x0
		// static const ::System::Single DefaultStateTransitionBlendingTime; // 0x0
		::System::Collections::Generic::List_1<::System::Object*>* _processors; // 0x10
		::NPCCrowd::Animation::AnimationSubManager_SpawnInstanceProcessor* _spawnProcessor; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* _animations; // 0x20
		::System::Collections::Generic::Dictionary_2<::NPCCrowd::Animation::AnimationArchetypeKey, ::System::Object*>* _animationArchetypeLookupTable; // 0x28
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Avatar*, ::System::UInt16>* _avatarArchetypeLookUpTable; // 0x30
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _visibleAnimationInstances; // 0x38
		::System::Collections::Generic::List_1<::System::Object*>* _avatars; // 0x40
		::System::Collections::Generic::Dictionary_2<::NPCCrowd::Animation::AnimationControllerTemplateConfig*, ::System::UInt16>* _stateMachineArchetypeLookupTable; // 0x48
		::NPCCrowd::Animation::AnimationSubManager_AnimationScheduler* _scheduler; // 0x50
		::NPCCrowd::Animation::AnimationSubManager_UnSpawnInstanceProcessor* _unSpawnProcessor; // 0x58
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* _instanceLookupTable; // 0x60
		::System::Collections::Generic::List_1<::System::Object*>* _stateMachines; // 0x68
		::System::Collections::Generic::List_1<::System::Object*>* _montages; // 0x70
		::NPCCrowd::Animation::AnimationSubManager_AnimationSharedData* _sharedData; // 0x78
		::System::Int32 _frameCount; // 0x80
		::System::Int32 _totalChunkCount; // 0x84
		::System::Double _timestamp; // 0x88
		::System::Int32 _totalStateMachineChunkCount; // 0x90
		::System::Single _deltaTime; // 0x94

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER__CCTOR_OFFSET))();
		}

		static ::System::Void ClearStaticStateOnSubsystemRegistration()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_CLEARSTATICSTATEONSUBSYSTEMREGISTRATION_OFFSET))();
		}

		static ::System::Void ResetProcessorStaticState()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_RESETPROCESSORSTATICSTATE_OFFSET))();
		}

		::System::Void InitializeProcessors()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_INITIALIZEPROCESSORS_OFFSET))(this);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::Object*>* CreateProcessorsFromConfig(::NPCCrowd::Animation::AnimationSubManager* manager, ::NPCCrowd::Animation::AnimationSubManagerConfig* config)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Object*>*(*)(::NPCCrowd::Animation::AnimationSubManager*, ::NPCCrowd::Animation::AnimationSubManagerConfig*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_CREATEPROCESSORSFROMCONFIG_OFFSET))(manager, config);
		}

		::System::Void CreateProcessors(::NPCCrowd::Animation::AnimationSubManagerConfig* config)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Animation::AnimationSubManagerConfig*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_CREATEPROCESSORS_OFFSET))(this, config);
		}

		::System::UInt16 FindOrAddStateMachine(::NPCCrowd::Animation::AnimationControllerTemplateConfig* config)
		{
			return ((::System::UInt16(*)(::PVOID, ::NPCCrowd::Animation::AnimationControllerTemplateConfig*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_FINDORADDSTATEMACHINE_OFFSET))(this, config);
		}

		::System::Void AddMontage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ADDMONTAGE_OFFSET))(this);
		}

		::System::Void AddMontageSharedData(::System::Int32 montageKey, ::NPCCrowd::Animation::AnimationControllerInstanceConfig* instanceConfig, ::System::Boolean& addedClip)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::NPCCrowd::Animation::AnimationControllerInstanceConfig*, ::System::Boolean&))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ADDMONTAGESHAREDDATA_OFFSET))(this, montageKey, instanceConfig, addedClip);
		}

		::System::Boolean GetMontageStartIdx(::System::Int32 montageKey, ::System::Int32 layer, ::System::Int32& startIdx, ::System::Int32 montageIdx)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32&, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_GETMONTAGESTARTIDX_OFFSET))(this, montageKey, layer, startIdx, montageIdx);
		}

		::System::UInt16 FindOrAddAvatar(::UnityEngine::Avatar* avatar, ::NPCCrowd::Animation::AnimationControllerInstanceConfig* config, ::ENPCAvatarGender gender, ::ENPCAvatarSize size)
		{
			return ((::System::UInt16(*)(::PVOID, ::UnityEngine::Avatar*, ::NPCCrowd::Animation::AnimationControllerInstanceConfig*, ::ENPCAvatarGender, ::ENPCAvatarSize))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_FINDORADDAVATAR_OFFSET))(this, avatar, config, gender, size);
		}

		::NPCCrowd::Animation::AnimationSubManager_IndexData FindOrAddAnimation(::NPCCrowd::Animation::AnimationArchetypeKey archetypeKey, ::System::Collections::Generic::List_1<::System::Object*>* avatars)
		{
			return ((::NPCCrowd::Animation::AnimationSubManager_IndexData(*)(::PVOID, ::NPCCrowd::Animation::AnimationArchetypeKey, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_FINDORADDANIMATION_OFFSET))(this, archetypeKey, avatars);
		}

		::System::Void OnAnimationVisibilityChanged(::NPCCrowd::Animation::NPCUnionAnimator* animator, ::System::Boolean visible)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Animation::NPCUnionAnimator*, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ONANIMATIONVISIBILITYCHANGED_OFFSET))(this, animator, visible);
		}

		::System::Void UpdateAnimationVisibility(::NPCCrowd::Animation::AnimationSubManager_IndexData index, ::System::UInt32 entityId, ::System::Boolean visible)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Animation::AnimationSubManager_IndexData, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_UPDATEANIMATIONVISIBILITY_OFFSET))(this, index, entityId, visible);
		}

		::System::Void RemoveAnimationVisibility(::NPCCrowd::Animation::AnimationSubManager_IndexData index, ::System::UInt32 entityId)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Animation::AnimationSubManager_IndexData, ::System::UInt32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_REMOVEANIMATIONVISIBILITY_OFFSET))(this, index, entityId);
		}

		::System::Void ChangeAnimationVisibleCounts(::NPCCrowd::Animation::AnimationSubManager_IndexData index, ::System::Int32 delta)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Animation::AnimationSubManager_IndexData, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_CHANGEANIMATIONVISIBLECOUNTS_OFFSET))(this, index, delta);
		}

		::System::Void RebuildAnimationVisibleCounts()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_REBUILDANIMATIONVISIBLECOUNTS_OFFSET))(this);
		}

		::System::Void MarkArchetypeCollectDirty(::NPCCrowd::Animation::AnimationSubManager_IndexData index)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Animation::AnimationSubManager_IndexData))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_MARKARCHETYPECOLLECTDIRTY_OFFSET))(this, index);
		}

		::System::Void UpdateFrame(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_UPDATEFRAME_OFFSET))(this, deltaTime);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_DISPOSE_OFFSET))(this);
		}

		static ::System::Boolean IsValidInstance(::NPCCrowd::Animation::AnimationControllerInstanceConfig* instance, ::System::Int32 instanceIndex)
		{
			return ((::System::Boolean(*)(::NPCCrowd::Animation::AnimationControllerInstanceConfig*, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ISVALIDINSTANCE_OFFSET))(instance, instanceIndex);
		}

		::System::Void Free(::System::UInt32 instanceId)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_FREE_OFFSET))(this, instanceId);
		}

		::System::Boolean Allocate(::System::UInt32 instanceId, ::NPCCrowd::Animation::AnimationControllerInstanceConfig* config, ::System::Int32 instanceIndex, ::FCJGEEGPFAC* managedComponent, ::System::Boolean useStateMachine, ::System::Boolean useMontage)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::NPCCrowd::Animation::AnimationControllerInstanceConfig*, ::System::Int32, ::FCJGEEGPFAC*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ALLOCATE_OFFSET))(this, instanceId, config, instanceIndex, managedComponent, useStateMachine, useMontage);
		}

		::System::Void Initialize(::NPCCrowd::Animation::AnimationSubManagerConfig* config)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Animation::AnimationSubManagerConfig*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_INITIALIZE_OFFSET))(this, config);
		}

		::System::Void PreUpdate(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_PREUPDATE_OFFSET))(this, deltaTime);
		}

		::System::Void Update(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_UPDATE_OFFSET))(this, deltaTime);
		}

		::System::Void PostUpdate(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_POSTUPDATE_OFFSET))(this, deltaTime);
		}

		::System::Void LateUpdate(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_LATEUPDATE_OFFSET))(this, deltaTime);
		}

		::System::Void PostLateUpdate(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_POSTLATEUPDATE_OFFSET))(this, deltaTime);
		}

		::System::Boolean EntityAnimationReady(::System::UInt32 entityID)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ENTITYANIMATIONREADY_OFFSET))(this, entityID);
		}

		::System::Boolean SetControllerParameterBool(::System::UInt32 entityID, ::System::Int32 paramHash, ::System::Boolean value)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_SETCONTROLLERPARAMETERBOOL_OFFSET))(this, entityID, paramHash, value);
		}

		::System::Boolean SetControllerParameterInt(::System::UInt32 entityID, ::System::Int32 paramHash, ::System::Int32 value)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_SETCONTROLLERPARAMETERINT_OFFSET))(this, entityID, paramHash, value);
		}

		::System::Boolean SetControllerParameterFloat(::System::UInt32 entityID, ::System::Int32 paramHash, ::System::Single value)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_SETCONTROLLERPARAMETERFLOAT_OFFSET))(this, entityID, paramHash, value);
		}

		::System::Boolean SetControllerParameterTrigger(::System::UInt32 entityID, ::System::Int32 paramHash)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_SETCONTROLLERPARAMETERTRIGGER_OFFSET))(this, entityID, paramHash);
		}

		::System::Boolean GetParameter(::System::UInt32 entityID, ::System::Int32 paramHash, ::Foundation::StateMachine::ParameterId& paramID, ::Unity::Collections::NativeSlice_1<::Foundation::StateMachine::Parameter>& parameter)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32, ::Foundation::StateMachine::ParameterId&, ::Unity::Collections::NativeSlice_1<::Foundation::StateMachine::Parameter>&))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_GETPARAMETER_OFFSET))(this, entityID, paramHash, paramID, parameter);
		}

		::System::Boolean CompareStateHash(::System::UInt32 entityID, ::System::Int32 stateHash, ::System::Int32 layerIdx)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_COMPARESTATEHASH_OFFSET))(this, entityID, stateHash, layerIdx);
		}

		static ::System::Boolean get_EnableFootIkGlobal()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_GET_ENABLEFOOTIKGLOBAL_OFFSET))();
		}

		static ::System::Void set_EnableFootIkGlobal(::System::Boolean value)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_SET_ENABLEFOOTIKGLOBAL_OFFSET))(value);
		}
	};
}
