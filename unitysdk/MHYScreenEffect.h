#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessVolumeComponent.h"

namespace UnityEngine::Rendering { class BoolParameter; }
namespace UnityEngine::Rendering { class ColorParameter; }
namespace UnityEngine::Rendering { class FloatParameter; }
namespace UnityEngine::Rendering { class NoInterpTextureParameter; }
namespace UnityEngine::Rendering { class Vector4Parameter; }

#define MHYSCREENEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0x14E293D0)

inline static constexpr unsigned int MHYScreenEffect_TypeDefinitionIndex = 47913;

class MHYScreenEffect : public ::CustomPostProcessVolumeComponent
{
public:
	::UnityEngine::Rendering::ColorParameter* _BrightColor; // 0x38
	::UnityEngine::Rendering::ColorParameter* _DarkColor; // 0x40
	::UnityEngine::Rendering::FloatParameter* _Brightness; // 0x48
	::UnityEngine::Rendering::FloatParameter* _LerpValue; // 0x50
	::UnityEngine::Rendering::BoolParameter* _Twinkle; // 0x58
	::UnityEngine::Rendering::FloatParameter* _TwinkleRange; // 0x60
	::UnityEngine::Rendering::FloatParameter* _TwinkleSpeed; // 0x68
	::UnityEngine::Rendering::NoInterpTextureParameter* _MaskTex; // 0x70
	::UnityEngine::Rendering::FloatParameter* _MaskScale; // 0x78
	::UnityEngine::Rendering::NoInterpTextureParameter* _DetailTex; // 0x80
	::UnityEngine::Rendering::Vector4Parameter* _DetailTexTiling; // 0x88
	::UnityEngine::Rendering::FloatParameter* _DetailScale; // 0x90
	::UnityEngine::Rendering::BoolParameter* _FinalBlendMode; // 0x98
	::UnityEngine::Rendering::BoolParameter* _MaskBlendMode; // 0xA0
	::UnityEngine::Rendering::BoolParameter* _DissolveMode; // 0xA8
	::UnityEngine::Rendering::FloatParameter* _DissolveThreshold; // 0xB0
	::UnityEngine::Rendering::FloatParameter* _NoiseScale; // 0xB8
	::UnityEngine::Rendering::FloatParameter* _EffectIntensity; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHYSCREENEFFECT__CTOR_OFFSET))(this);
	}
};
