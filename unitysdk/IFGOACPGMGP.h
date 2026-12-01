#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JDAONIPFMHA.h"
#include "unitysdk/UnityEngine/ParticleSystem_TextureSheetAnimationModule.h"

namespace MoleMole::Config { class HollowChessboardParticleModuleConfig; }
namespace UnityEngine { class ParticleSystem; }

#define IFGOACPGMGP_IFAGLFMLEAF_OFFSET UNITYSDK_OFFSET(0x1699D1E0)
#define IFGOACPGMGP_MLOMPGHCEKC_OFFSET UNITYSDK_OFFSET(0x1699D1F0)
#define IFGOACPGMGP__CTOR_OFFSET UNITYSDK_OFFSET(0x1699D260)

inline static constexpr unsigned int IFGOACPGMGP_TypeDefinitionIndex = 47886;

class IFGOACPGMGP : public ::JDAONIPFMHA
{
public:
	::UnityEngine::ParticleSystem_TextureSheetAnimationModule NLDIPNIIIEL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFGOACPGMGP__CTOR_OFFSET))(this);
	}

	::System::Boolean IFAGLFMLEAF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IFGOACPGMGP_IFAGLFMLEAF_OFFSET))(this);
	}

	::JDAONIPFMHA* MLOMPGHCEKC(::MoleMole::Config::HollowChessboardParticleModuleConfig* HBJOMBHDEDL, ::UnityEngine::ParticleSystem* LIAKPCCGNHN)
	{
		return ((::JDAONIPFMHA*(*)(::PVOID, ::MoleMole::Config::HollowChessboardParticleModuleConfig*, ::UnityEngine::ParticleSystem*))((::PBYTE)hIl2Cpp + IFGOACPGMGP_MLOMPGHCEKC_OFFSET))(this, HBJOMBHDEDL, LIAKPCCGNHN);
	}
};
