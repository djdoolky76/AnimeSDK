#pragma once
#include "unitysdk/unitysdk.h"

namespace Animancer
{
	inline static constexpr unsigned int OptionalWarning_TypeDefinitionIndex = 58156;

	enum class OptionalWarning : ::System::Int32
	{
		ProOnly = 1,
		CreateGraphWhileDisabled = 2,
		CreateGraphDuringGuiEvent = 4,
		AnimatorDisabled = 8,
		NativeControllerHumanoid = 16,
		NativeControllerHybrid = 32,
		DuplicateEvent = 64,
		EndEventInterrupt = 128,
		UselessEvent = 256,
		LockedEvents = 512,
		UnsupportedEvents = 1024,
		UnsupportedSpeed = 2048,
		UnsupportedIK = 4096,
		MixerMinChildren = 8192,
		MixerSynchronizeZeroLength = 16384,
		CustomFadeBounds = 32768,
		CustomFadeNotNull = 65536,
		AnimatorSpeed = 131072,
		UnusedNode = 262144,
		PlayableAssetAnimatorBinding = 524288,
		CloneComplexState = 1048576,
		All = -1,
	};
}
