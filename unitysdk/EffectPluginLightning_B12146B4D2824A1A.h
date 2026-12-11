#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EffectPluginLightning_A590C12C30A68C4B.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/ParticleSystem_Particle.h"

#define EFFECTPLUGINLIGHTNING_B12146B4D2824A1A_B5DD76581A6FC103_OFFSET UNITYSDK_OFFSET(0xA786670)
#define EFFECTPLUGINLIGHTNING_B12146B4D2824A1A_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xA786830)
#define EFFECTPLUGINLIGHTNING_B12146B4D2824A1A__CTOR_OFFSET UNITYSDK_OFFSET(0xA786660)

inline static constexpr unsigned int EffectPluginLightning_B12146B4D2824A1A_TypeDefinitionIndex = 2974;

class EffectPluginLightning_B12146B4D2824A1A : public ::System::Object
{
public:
	::UnityEngine::Vector3 E9B0D312D0999C8E; // 0x10
	::System::Single A9DF57D3E7BEF8C7; // 0x1C
	::System::Nullable_1<::System::Int32> FFE7E3A04E6519C1; // 0x20
	::System::Nullable_1<::System::Single> B76872F918CDB048; // 0x28
	::System::Nullable_1<::System::Int32> A463BFFE59031485; // 0x30
	::EffectPluginLightning_A590C12C30A68C4B B9CA48A5871E8880; // 0x38
	::UnityEngine::Vector3 F117D6EABE60D695; // 0x44
	::System::Nullable_1<::UnityEngine::Vector3> ACE762D9134C3812; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_B12146B4D2824A1A__CTOR_OFFSET))(this);
	}

	::System::Void B5DD76581A6FC103(::UnityEngine::ParticleSystem_Particle BE06697397A5DF46, ::System::Boolean E83EA61F9D266D6F, ::UnityEngine::Vector3 A192C7ED998A53B1)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystem_Particle, ::System::Boolean, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_B12146B4D2824A1A_B5DD76581A6FC103_OFFSET))(this, BE06697397A5DF46, E83EA61F9D266D6F, A192C7ED998A53B1);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_B12146B4D2824A1A_F9F7B2FD87445509_OFFSET))(this);
	}
};
