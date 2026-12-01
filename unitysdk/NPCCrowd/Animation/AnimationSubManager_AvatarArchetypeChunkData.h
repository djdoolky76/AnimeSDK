#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int AnimationSubManager_AvatarArchetypeChunkData_TypeDefinitionIndex = 84334;

	enum class AnimationSubManager_AvatarArchetypeChunkData : ::System::Int32
	{
		FootStepControlData = 23,
		InertializationAdditionalData = 15,
		BlendShapeValue = 5,
		InertializationLastAdditionalData = 13,
		TickData = 1,
		EntityId = 8,
		InertializationPose = 16,
		BlendShapeData = 7,
		AdjustmentBlendingControlData = 20,
		EntityTransform = 9,
		IKControlData = 18,
		Max = 28,
		InertializationState = 11,
		AnimationState = 0,
		AnimationPose = 4,
		BoneAdjustAnimDrivenPose = 26,
		AdjustmentBlendingWarpingTickData = 21,
		BoneAdjustIkDrivenPose = 27,
		InertializationLastPose = 14,
		BoneAdjustEnabled = 24,
		ClipData = 2,
		AdjustmentBlendingTarget = 22,
		InertializationDeltaData = 12,
		EntityLOD = 19,
		BoneAdjustMasterBoneAnimPoseRot = 25,
		InertializationRequest = 10,
		RootMotion = 3,
		MotionControlData = 17,
		BlendShapeCurveID = 6,
	};
}
