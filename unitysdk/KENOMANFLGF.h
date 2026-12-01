#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class MONFNDBJELH;
class ONMFAOFKABP;
namespace MoleMole::Battle { class Entity; }

#define KENOMANFLGF_GEFJHJEJNAC_OFFSET UNITYSDK_OFFSET(0x1C99E0F0)
#define KENOMANFLGF_GPPACOBLNAE_OFFSET UNITYSDK_OFFSET(0x1C99E900)
#define KENOMANFLGF_HAPLOHMNPKM_OFFSET UNITYSDK_OFFSET(0x1C99E970)
#define KENOMANFLGF_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x1C99EBB0)
#define KENOMANFLGF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C99DE60)

inline static constexpr unsigned int KENOMANFLGF_TypeDefinitionIndex = 78714;

class KENOMANFLGF : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* OLMKFIMMCAG; // 0x10
	::MONFNDBJELH* CKBOMHMGDEE; // 0x18
	::System::Int32 OOJMHKGELIC; // 0x20
	::System::Single LECEELPPDJA; // 0x24
	::System::Single CAOCADHLMGC; // 0x28
	::UnityEngine::Vector3 OLJPBDLHEAO; // 0x2C
	::UnityEngine::Vector3 KLNBFCDIKEI; // 0x38

	::System::Void _ctor(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MONFNDBJELH* JFOCNGJBBPF, ::System::Single PDFHIGEGLKG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MONFNDBJELH*, ::System::Single))((::PBYTE)hIl2Cpp + KENOMANFLGF__CTOR_OFFSET))(this, GKLLGGAELNG, JFOCNGJBBPF, PDFHIGEGLKG);
	}

	::System::Void GEFJHJEJNAC(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KENOMANFLGF_GEFJHJEJNAC_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void GPPACOBLNAE(::ONMFAOFKABP* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::ONMFAOFKABP*))((::PBYTE)hIl2Cpp + KENOMANFLGF_GPPACOBLNAE_OFFSET))(this, PHHDCIKMJBO);
	}

	::UnityEngine::Vector3 HAPLOHMNPKM(::UnityEngine::Vector3 CPMPJPMLDEK)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KENOMANFLGF_HAPLOHMNPKM_OFFSET))(this, CPMPJPMLDEK);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KENOMANFLGF_NBKJJDCPCPM_OFFSET))(this);
	}
};
