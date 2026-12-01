#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int ScreenEffectType_TypeDefinitionIndex = 93880;

	enum class ScreenEffectType : ::System::Int32
	{
		MonsterIgnisFatuus = 22,
		ColorLookup = 24,
		ChannelMixer = 30,
		GaussianBlur = 4,
		Caustics = 29,
		SplitToning = 43,
		WhiteBalance = 45,
		MotionBlur = 19,
		CharacterColorCorrection = 12,
		ScreenEffects = 6,
		AutoExposure = 26,
		ScreenSpaceReflection = 41,
		OldCRT = 15,
		ColorCurves = 32,
		ShadowsMidtonesHighlights = 42,
		DirectionalBlur = 20,
		UnsharpMask = 23,
		LiftGammaGain = 34,
		DepthOfField = 5,
		LensDistortion = 10,
		CharacterVolumeProxy = 31,
		FXFog = 14,
		ColorAdjustments = 7,
		CharacterIgnisFatuus = 21,
		FilmGrain = 9,
		Distortion = 16,
		ScreenSpaceAmbientOcclusion = 27,
		Vignette = 2,
		NapContactShadow = 37,
		NapBloom = 13,
		FXColorCorrection = 8,
		Glitch = 1,
		FXComicDot = 25,
		PaniniProjection = 38,
		PartialBlur = 39,
		AmplifyOcclusion = 28,
		RadialBlur = 3,
		Lighting = 35,
		VREffects = 17,
		Unknown = 0,
		ChromaticAberration = 11,
		Culling = 33,
		NapCapsuleAOLighting = 36,
		LensDirt = 18,
		ScreenSpacePlanarReflection = 40,
		Tonemapping = 44,
	};
}
