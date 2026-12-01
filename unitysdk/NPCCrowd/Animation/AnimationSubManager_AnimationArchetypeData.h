#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/StateMachine/Parameter.h"
#include "unitysdk/Foundation/StateMachine/ParameterId.h"
#include "unitysdk/NPCCrowd/Animation/CPUStateMachine/AnimationClipDataMultiLayer.h"
#include "unitysdk/NPCCrowd/Animation/CPUStateMachine/AnimationStateDataMultiLayer.h"
#include "unitysdk/NPCCrowd/Animation/CPUStateMachine/AnimationTickData.h"
#include "unitysdk/NPCCrowd/Animation/BlendShapeSampleData.h"
#include "unitysdk/NPCCrowd/Animation/MontageTickLayerData.h"
#include "unitysdk/NPCCrowd/Lod/ELODLevel.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/NapTransformData.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/Foundation/Container/NativeVector_1.h"
#include "unitysdk/NPCCrowd/Animation/InstanceEntityData.h"

class FCJGEEGPFAC;
namespace Foundation::Adapter { template <typename T> class ChunkList2D_1; }
namespace Foundation::Adapter { template <typename T> class ChunkList_1; }
namespace Foundation::Adapter { template <typename T> class ManagedChunkList_1; }
namespace NPCCrowd::Animation { class AnimationControllerInstanceConfig; }
namespace NPCCrowd::Animation { class AnimationSubManager_StateMachineArchetypeData; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_CHANGEVISIBLEINSTANCECOUNT_OFFSET UNITYSDK_OFFSET(0xF0A0460)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_COLLECTAVATARARCHETYPEDATA_OFFSET UNITYSDK_OFFSET(0xF0A0760)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_COLLECTCOUNT_OFFSET UNITYSDK_OFFSET(0xF09F230)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_COLLECTMONTAGEARCHETYPEDATA_OFFSET UNITYSDK_OFFSET(0xF09F4F0)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_COLLECTSTATEMACHINEARCHETYPEDATA_OFFSET UNITYSDK_OFFSET(0xF09E030)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF09BBF0)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_FREE_OFFSET UNITYSDK_OFFSET(0xF09D8F0)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_GETREDIRECTVALUE_OFFSET UNITYSDK_OFFSET(0xF0A62A0)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_GET_CHUNKCOUNT_OFFSET UNITYSDK_OFFSET(0xF0A55F0)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_GET_INSTANCECOUNT_OFFSET UNITYSDK_OFFSET(0xF09A3E0)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xF09C0E0)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_GET_VISIBLEINSTANCECOUNT_OFFSET UNITYSDK_OFFSET(0xF09A400)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_ISSAMELENGTH_OFFSET UNITYSDK_OFFSET(0xF0A06A0)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_NEWINSTANCE_OFFSET UNITYSDK_OFFSET(0xF09C490)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_REFRESHVISIBLE_OFFSET UNITYSDK_OFFSET(0xF0A04B0)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_SET_INSTANCECOUNT_OFFSET UNITYSDK_OFFSET(0xF09A3F0)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_SET_VISIBLEINSTANCECOUNT_OFFSET UNITYSDK_OFFSET(0xF09A410)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_UPDATEAVATARARCHETYPEDATA_OFFSET UNITYSDK_OFFSET(0xF0A5640)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xF09A420)

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int AnimationSubManager_AnimationArchetypeData_TypeDefinitionIndex = 84314;

	class AnimationSubManager_AnimationArchetypeData : public ::System::Object
	{
	public:
		// static const ::System::Int32 ChunkSize = 0x10; // 0x0
		// static const ::System::Int32 ChunkSizeBit = 0x4; // 0x0
		::Foundation::Adapter::ManagedChunkList_1<::FCJGEEGPFAC*>* NpcComponents; // 0x10
		::Foundation::Adapter::ChunkList2D_1<::System::Object*>* _inertializationDelta; // 0x18
		::Foundation::Adapter::ChunkList_1<::System::Boolean>* BoneAdjustEnabledList; // 0x20
		::Foundation::Adapter::ChunkList2D_1<::UnityEngine::NapTransformData>* _inertializationPose2; // 0x28
		::Foundation::Adapter::ChunkList_1<::System::Object*>* FootStepControlDataList; // 0x30
		::Foundation::Adapter::ChunkList_1<::UnityEngine::NapTransformData>* Transforms; // 0x38
		::Foundation::Adapter::ChunkList_1<::System::Object*>* AdjustmentBlendingTickData; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* _redirectMap; // 0x48
		::Foundation::Adapter::ChunkList_1<::System::Object*>* MotionControlDatas; // 0x50
		::Foundation::Adapter::ChunkList_1<::NPCCrowd::Animation::MontageTickLayerData>* MontageData; // 0x58
		::Foundation::Adapter::ChunkList2D_1<::UnityEngine::Quaternion>* BoneAdjustMasterBoneAnimRotList; // 0x60
		::Foundation::Adapter::ChunkList_1<::NPCCrowd::Animation::BlendShapeSampleData>* BlendShapeData; // 0x68
		::Foundation::Adapter::ChunkList_1<::UnityEngine::NapTransformData>* RootMotions; // 0x70
		::Foundation::Adapter::ChunkList2D_1<::System::Single>* BlendShapeValues; // 0x78
		::Foundation::Adapter::ChunkList_1<::NPCCrowd::Animation::CPUStateMachine::AnimationClipDataMultiLayer>* ClipData; // 0x80
		::Foundation::Adapter::ChunkList2D_1<::UnityEngine::NapTransformData>* BoneAdjustIkDrivenPoseList; // 0x88
		::Foundation::Adapter::ChunkList_1<::System::UInt32>* Instances; // 0x90
		::Foundation::Adapter::ChunkList2D_1<::UnityEngine::NapTransformData>* BoneAdjustAnimDrivenPoseList; // 0x98
		::Foundation::Adapter::ChunkList_1<::NPCCrowd::Lod::ELODLevel>* EntityLODs; // 0xA0
		::Foundation::Adapter::ChunkList_1<::System::Object*>* _inertializationAdditional1; // 0xA8
		::Foundation::Adapter::ChunkList_1<::NPCCrowd::Animation::CPUStateMachine::AnimationTickData>* TickData; // 0xB0
		::Foundation::Adapter::ChunkList2D_1<::UnityEngine::NapTransformData>* _inertializationPose1; // 0xB8
		::Foundation::Adapter::ChunkList2D_1<::Foundation::StateMachine::Parameter>* Params; // 0xC0
		::Foundation::Adapter::ChunkList_1<::System::Object*>* _inertializationAdditional2; // 0xC8
		::Foundation::Adapter::ChunkList_1<::System::Object*>* _ikControlData; // 0xD0
		::Foundation::Adapter::ChunkList_1<::System::Object*>* _inertializationInstances; // 0xD8
		::Foundation::Adapter::ChunkList2D_1<::UnityEngine::NapTransformData>* Bones; // 0xE0
		::Foundation::Adapter::ChunkList_1<::System::Object*>* _inertializationRequest; // 0xE8
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::Foundation::StateMachine::ParameterId>* ParamLookupTable; // 0xF0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* SlopeSpeedScaleLookupTable; // 0xF8
		::Foundation::Adapter::ChunkList_1<::System::Object*>* AdjustmentBlendingWarpingTarget; // 0x100
		::Foundation::Adapter::ChunkList_1<::NPCCrowd::Animation::CPUStateMachine::AnimationStateDataMultiLayer>* States; // 0x108
		::Foundation::Adapter::ChunkList_1<::System::Object*>* AdjustmentBlendingControlData; // 0x110
		::Foundation::Adapter::ChunkList2D_1<::System::Int32>* BlendShapeCurves; // 0x118
		::System::Int32 _VisibleInstanceCount_k__BackingField; // 0x120
		::System::Int32 _InstanceCount_k__BackingField; // 0x124

		::System::Void _ctor(::NPCCrowd::Animation::AnimationControllerInstanceConfig* config, ::System::Int32 boneCount, ::System::Int32 blendShapeCount, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::Foundation::StateMachine::ParameterId>* paramLookUpTable, ::System::Int32 boneAdjustMasterBoneCount, ::System::Int32 boneAdjustDrivenBoneCount)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::Animation::AnimationControllerInstanceConfig*, ::System::Int32, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::Foundation::StateMachine::ParameterId>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA__CTOR_OFFSET))(this, config, boneCount, blendShapeCount, paramLookUpTable, boneAdjustMasterBoneCount, boneAdjustDrivenBoneCount);
		}

		::System::Int32 get_InstanceCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_GET_INSTANCECOUNT_OFFSET))(this);
		}

		::System::Void set_InstanceCount(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_SET_INSTANCECOUNT_OFFSET))(this, value);
		}

		::System::Int32 get_VisibleInstanceCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_GET_VISIBLEINSTANCECOUNT_OFFSET))(this);
		}

		::System::Void set_VisibleInstanceCount(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_SET_VISIBLEINSTANCECOUNT_OFFSET))(this, value);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_DISPOSE_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_GET_ISVALID_OFFSET))(this);
		}

		::System::Int32 NewInstance(::System::Collections::Generic::List_1<::NPCCrowd::Animation::InstanceEntityData>* instanceIds, ::System::Int32 sharedIndex, ::NPCCrowd::Animation::AnimationSubManager_StateMachineArchetypeData* stateMachine)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::List_1<::NPCCrowd::Animation::InstanceEntityData>*, ::System::Int32, ::NPCCrowd::Animation::AnimationSubManager_StateMachineArchetypeData*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_NEWINSTANCE_OFFSET))(this, instanceIds, sharedIndex, stateMachine);
		}

		::System::Void Free(::System::Collections::Generic::List_1<::System::UInt32>* instanceIds)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_FREE_OFFSET))(this, instanceIds);
		}

		::System::Boolean CollectStateMachineArchetypeData(::Foundation::Container::NativeVector_1<::System::Int32>& count, ::Il2CppArray<::Foundation::Container::NativeVector_1<::System::IntPtr>>* chunkData)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::Container::NativeVector_1<::System::Int32>&, ::Il2CppArray<::Foundation::Container::NativeVector_1<::System::IntPtr>>*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_COLLECTSTATEMACHINEARCHETYPEDATA_OFFSET))(this, count, chunkData);
		}

		::System::Boolean CollectMontageArchetypeData(::Foundation::Container::NativeVector_1<::System::Int32>& count, ::Il2CppArray<::Foundation::Container::NativeVector_1<::System::IntPtr>>* chunkData)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::Container::NativeVector_1<::System::Int32>&, ::Il2CppArray<::Foundation::Container::NativeVector_1<::System::IntPtr>>*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_COLLECTMONTAGEARCHETYPEDATA_OFFSET))(this, count, chunkData);
		}

		::System::Void ChangeVisibleInstanceCount(::System::Int32 delta)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_CHANGEVISIBLEINSTANCECOUNT_OFFSET))(this, delta);
		}

		::System::Void RefreshVisible(::System::Collections::Generic::HashSet_1<::System::UInt32>* visibleInstances)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_REFRESHVISIBLE_OFFSET))(this, visibleInstances);
		}

		static ::System::Boolean IsSameLength(::Foundation::Container::NativeVector_1<::System::Int32> count, ::Il2CppArray<::Foundation::Container::NativeVector_1<::System::IntPtr>>* chunkData)
		{
			return ((::System::Boolean(*)(::Foundation::Container::NativeVector_1<::System::Int32>, ::Il2CppArray<::Foundation::Container::NativeVector_1<::System::IntPtr>>*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_ISSAMELENGTH_OFFSET))(count, chunkData);
		}

		::System::Boolean CollectAvatarArchetypeData(::System::Int32 frameCount, ::Foundation::Container::NativeVector_1<::System::Int32>& count, ::Il2CppArray<::Foundation::Container::NativeVector_1<::System::IntPtr>>* chunkData)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::Foundation::Container::NativeVector_1<::System::Int32>&, ::Il2CppArray<::Foundation::Container::NativeVector_1<::System::IntPtr>>*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_COLLECTAVATARARCHETYPEDATA_OFFSET))(this, frameCount, count, chunkData);
		}

		::System::Int32 get_ChunkCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_GET_CHUNKCOUNT_OFFSET))(this);
		}

		::System::Boolean UpdateAvatarArchetypeData(::System::Int32 frameCount, ::Il2CppArray<::Foundation::Container::NativeVector_1<::System::IntPtr>>* chunkData, ::System::Int32 chunkIndex, ::System::Int32 chunkCount)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::Il2CppArray<::Foundation::Container::NativeVector_1<::System::IntPtr>>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_UPDATEAVATARARCHETYPEDATA_OFFSET))(this, frameCount, chunkData, chunkIndex, chunkCount);
		}

		::System::Void CollectCount(::Foundation::Container::NativeVector_1<::System::Int32>& count)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::Container::NativeVector_1<::System::Int32>&))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_COLLECTCOUNT_OFFSET))(this, count);
		}

		::System::Boolean GetRedirectValue(::System::UInt32 entityID, ::System::Int32& idx)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32&))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_ANIMATIONARCHETYPEDATA_GETREDIRECTVALUE_OFFSET))(this, entityID, idx);
		}
	};
}
