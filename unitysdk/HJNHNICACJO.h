#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JDAONIPFMHA.h"
#include "unitysdk/UnityEngine/ParticleSystem_MainModule.h"

namespace MoleMole::Config { class HollowChessboardParticleModuleConfig; }
namespace UnityEngine { class ParticleSystem; }

#define HJNHNICACJO_BEKEADOOHFM_OFFSET UNITYSDK_OFFSET(0x15CA6F70)
#define HJNHNICACJO_FNDBAMIJCLO_OFFSET UNITYSDK_OFFSET(0x15CA6F50)
#define HJNHNICACJO_IFAGLFMLEAF_OFFSET UNITYSDK_OFFSET(0x15CA6DC0)
#define HJNHNICACJO_JFAGOCECEEO_OFFSET UNITYSDK_OFFSET(0x15CA6F80)
#define HJNHNICACJO_MLOMPGHCEKC_OFFSET UNITYSDK_OFFSET(0x15CA6DD0)
#define HJNHNICACJO_OMPGNJMNPMM_OFFSET UNITYSDK_OFFSET(0x15CA6F60)
#define HJNHNICACJO__CTOR_OFFSET UNITYSDK_OFFSET(0x15CA6F00)

inline static constexpr unsigned int HJNHNICACJO_TypeDefinitionIndex = 46030;

class HJNHNICACJO : public ::JDAONIPFMHA
{
public:
	::UnityEngine::ParticleSystem_MainModule NLDIPNIIIEL; // 0x20
	::System::Boolean _HOMJHCGLGMN_k__BackingField; // 0x28
	::System::Boolean _HNKOHLBDLLA_k__BackingField; // 0x29

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJNHNICACJO__CTOR_OFFSET))(this);
	}

	::System::Boolean IFAGLFMLEAF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HJNHNICACJO_IFAGLFMLEAF_OFFSET))(this);
	}

	::JDAONIPFMHA* MLOMPGHCEKC(::MoleMole::Config::HollowChessboardParticleModuleConfig* HBJOMBHDEDL, ::UnityEngine::ParticleSystem* LIAKPCCGNHN)
	{
		return ((::JDAONIPFMHA*(*)(::PVOID, ::MoleMole::Config::HollowChessboardParticleModuleConfig*, ::UnityEngine::ParticleSystem*))((::PBYTE)hIl2Cpp + HJNHNICACJO_MLOMPGHCEKC_OFFSET))(this, HBJOMBHDEDL, LIAKPCCGNHN);
	}

	::System::Void FNDBAMIJCLO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HJNHNICACJO_FNDBAMIJCLO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean OMPGNJMNPMM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HJNHNICACJO_OMPGNJMNPMM_OFFSET))(this);
	}

	::System::Boolean BEKEADOOHFM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HJNHNICACJO_BEKEADOOHFM_OFFSET))(this);
	}

	::System::Void JFAGOCECEEO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HJNHNICACJO_JFAGOCECEEO_OFFSET))(this, HNKPIJBBEMN);
	}
};
