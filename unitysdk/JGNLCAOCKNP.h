#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int JGNLCAOCKNP_TypeDefinitionIndex = 64860;

enum class JGNLCAOCKNP : ::System::Byte
{
	EngineNotReady = 0,
	PlaybackLimitReached = 4,
	TrackPreempted = 7,
	TrackDropped = 10,
	InvalidPlayingId = 3,
	EmptyEventId = 1,
	ExternalResourceNotFound = 11,
	TrackRejected = 5,
	VoiceResourceGenerationCompareFailed = 12,
	GameObjectDestroyed = 6,
	TrackEmitterDead = 8,
	GameObjectStoppedThisFrame = 2,
	TrackQueueTimeout = 9,
};
