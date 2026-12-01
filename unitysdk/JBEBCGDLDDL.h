#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JDAONIPFMHA.h"
#include "unitysdk/OKHINMFHEME.h"

class JPBENLEFBMI;
namespace MoleMole::Config { class HollowChessboardParticleModuleConfig; }
namespace MoleMole::Config { class HollowParticleScreenColorModuleConfig; }
namespace UnityEngine { class ParticleSystem; }

#define JBEBCGDLDDL_DBPPCJOBFKC_OFFSET UNITYSDK_OFFSET(0x14C1AC20)
#define JBEBCGDLDDL_ELLHIHKJBNI_OFFSET UNITYSDK_OFFSET(0x14C1A9A0)
#define JBEBCGDLDDL_IFAGLFMLEAF_OFFSET UNITYSDK_OFFSET(0x14C1A8D0)
#define JBEBCGDLDDL_MHGIDGOENNI_OFFSET UNITYSDK_OFFSET(0x14C1AA80)
#define JBEBCGDLDDL_MLOMPGHCEKC_OFFSET UNITYSDK_OFFSET(0x14C1A8E0)
#define JBEBCGDLDDL_NNKALFMOPMM_OFFSET UNITYSDK_OFFSET(0x14C1AB90)
#define JBEBCGDLDDL__CTOR_OFFSET UNITYSDK_OFFSET(0x14C1AB40)

inline static constexpr unsigned int JBEBCGDLDDL_TypeDefinitionIndex = 66537;

class JBEBCGDLDDL : public ::JDAONIPFMHA
{
public:
	::MoleMole::Config::HollowParticleScreenColorModuleConfig* HBJOMBHDEDL; // 0x20
	::OKHINMFHEME EJEOINNDPAK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBEBCGDLDDL__CTOR_OFFSET))(this);
	}

	::System::Boolean IFAGLFMLEAF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JBEBCGDLDDL_IFAGLFMLEAF_OFFSET))(this);
	}

	::JDAONIPFMHA* MLOMPGHCEKC(::MoleMole::Config::HollowChessboardParticleModuleConfig* HBJOMBHDEDL, ::UnityEngine::ParticleSystem* LIAKPCCGNHN)
	{
		return ((::JDAONIPFMHA*(*)(::PVOID, ::MoleMole::Config::HollowChessboardParticleModuleConfig*, ::UnityEngine::ParticleSystem*))((::PBYTE)hIl2Cpp + JBEBCGDLDDL_MLOMPGHCEKC_OFFSET))(this, HBJOMBHDEDL, LIAKPCCGNHN);
	}

	::System::Void ELLHIHKJBNI(::JPBENLEFBMI* GACDJCLEEMB)
	{
		return ((::System::Void(*)(::PVOID, ::JPBENLEFBMI*))((::PBYTE)hIl2Cpp + JBEBCGDLDDL_ELLHIHKJBNI_OFFSET))(this, GACDJCLEEMB);
	}

	::System::Void MHGIDGOENNI(::JPBENLEFBMI* GACDJCLEEMB, ::System::Boolean GIIMHGACFJH)
	{
		return ((::System::Void(*)(::PVOID, ::JPBENLEFBMI*, ::System::Boolean))((::PBYTE)hIl2Cpp + JBEBCGDLDDL_MHGIDGOENNI_OFFSET))(this, GACDJCLEEMB, GIIMHGACFJH);
	}

	::System::Void NNKALFMOPMM(::JPBENLEFBMI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::JPBENLEFBMI*))((::PBYTE)hIl2Cpp + JBEBCGDLDDL_NNKALFMOPMM_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DBPPCJOBFKC(::JPBENLEFBMI* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::JPBENLEFBMI*, ::System::Boolean))((::PBYTE)hIl2Cpp + JBEBCGDLDDL_DBPPCJOBFKC_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
