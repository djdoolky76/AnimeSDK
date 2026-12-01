#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int MaterialPropertyType_TypeDefinitionIndex = 43017;

	enum class MaterialPropertyType : ::System::Int32
	{
		Other = 19,
		MainMaps = 10,
		Unknown = -1,
		Fresnel = 12,
		Override = 2,
		Dither = 15,
		SecondaryAlbedo = 30,
		SecondaryEmission = 3,
		AbnormalPropertyBurn = 21,
		AbnormalPropertyElectro = 20,
		Glitch = 1,
		OverrideRimGlow = 13,
		SceneEmission = 29,
		Blush = 28,
		OverrideOutline = 9,
		ScreenImage = 4,
		IgnisFatuusMask = 24,
		ClipPlane = 7,
		Override2Tone = 5,
		NoiseLerp = 27,
		AbnormalPropertyFreeze = 22,
		GhostMask = 23,
		Diffuse = 11,
		AbnormalProperty = 18,
		MatCap = 14,
		Transition = 0,
		Outline = 16,
		SpecialWeaponEmission = 26,
		WeaponBallMainMaps = 25,
		VertexStretch = 6,
		RimGlow = 17,
	};
}
