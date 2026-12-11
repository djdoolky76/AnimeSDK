#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityEvent_Visual_TypeDefinitionIndex = 6721;

	class EntityEvent_Visual : public ::System::Object
	{
	public:
		// static const ::System::Int32 PlayAvatarAnimationOutsideSequence = 0x5; // 0x0
		// static const ::System::Int32 OnSkinLoaded = 0x7; // 0x0
		// static const ::System::Int32 PlayTalkAnim = 0xB; // 0x0
		// static const ::System::Int32 PlayAudio = 0xE; // 0x0
		// static const ::System::Int32 OnEntityStateChange = 0x11; // 0x0
		// static const ::System::Int32 PlayAnimAudio = 0x13; // 0x0
		// static const ::System::Int32 Animation_Play = 0x2710; // 0x0
		// static const ::System::Int32 Animator_SetFloat = 0x2711; // 0x0
		// static const ::System::Int32 Animator_SetTrigger = 0x2712; // 0x0
		// static const ::System::Int32 AnimationPlayWithAction = 0x2713; // 0x0
		// static const ::System::Int32 AnimationPlayWithFade = 0x2717; // 0x0
		// static const ::System::Int32 FadeAnimation = 0x2719; // 0x0
		// static const ::System::Int32 ChangePBDConfigState = 0x271A; // 0x0
		// static const ::System::Int32 OnFurnitureStateChange = 0x271B; // 0x0
		// static const ::System::Int32 OnFurniturePositionChangeFromHistory = 0x271C; // 0x0
		// static const ::System::Int32 OnEntityRendererUpdate = 0x271D; // 0x0
		// static const ::System::Int32 OnPlacementAnimEnd = 0x271E; // 0x0
		// static const ::System::Int32 OnPlacementAnimBegin = 0x271F; // 0x0
		// static const ::System::Int32 OnHandleEntityPlayAnimBegin = 0x2720; // 0x0
		// static const ::System::Int32 OnHandleEntityPlayAnimEnd = 0x2721; // 0x0
		// static const ::System::Int32 ChangeState = 0x4E21; // 0x0
		// static const ::System::Int32 ATLGeneralNotify = 0x4E22; // 0x0
	};
}
