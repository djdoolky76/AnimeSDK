#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessVolumeComponent.h"

namespace UnityEngine::Rendering { class BoolParameter; }
namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class NoInterpTextureParameter; }

#define MHYCOLORGRADING_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14F12D50)
#define MHYCOLORGRADING__CTOR_OFFSET UNITYSDK_OFFSET(0x14F12E10)

inline static constexpr unsigned int MHYColorGrading_TypeDefinitionIndex = 48456;

class MHYColorGrading : public ::CustomPostProcessVolumeComponent
{
public:
	::UnityEngine::Rendering::ClampedFloatParameter* transitionRatio; // 0x38
	::UnityEngine::Rendering::BoolParameter* destCustomized; // 0x40
	::UnityEngine::Rendering::NoInterpTextureParameter* destForegroundLut; // 0x48
	::UnityEngine::Rendering::ClampedFloatParameter* destForegroundDistance; // 0x50
	::UnityEngine::Rendering::NoInterpTextureParameter* destBackgroundLut; // 0x58
	::UnityEngine::Rendering::ClampedFloatParameter* destBackgroundDistance; // 0x60
	::UnityEngine::Rendering::ClampedFloatParameter* destColorgradingFade; // 0x68
	::UnityEngine::Rendering::NoInterpTextureParameter* destCharacterLut; // 0x70
	::UnityEngine::Rendering::BoolParameter* sourceCustomized; // 0x78
	::UnityEngine::Rendering::NoInterpTextureParameter* sourceForegroundLut; // 0x80
	::UnityEngine::Rendering::ClampedFloatParameter* sourceForegroundDistance; // 0x88
	::UnityEngine::Rendering::NoInterpTextureParameter* sourceBackgroundLut; // 0x90
	::UnityEngine::Rendering::ClampedFloatParameter* sourceBackgroundDistance; // 0x98
	::UnityEngine::Rendering::ClampedFloatParameter* sourceColorgradingFade; // 0xA0
	::UnityEngine::Rendering::NoInterpTextureParameter* sourceCharacterLut; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHYCOLORGRADING__CTOR_OFFSET))(this);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHYCOLORGRADING_ISACTIVE_OFFSET))(this);
	}
};
