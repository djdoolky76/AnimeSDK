#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGCHNKKOPGM.h"
#include "unitysdk/NDJOJFEBDBM.h"

class PDDJBOIBJKO;
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define IMBCNBEDJBJ_AKAOELNPFBB_OFFSET UNITYSDK_OFFSET(0x16238130)
#define IMBCNBEDJBJ_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x16238840)
#define IMBCNBEDJBJ_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x16237E90)
#define IMBCNBEDJBJ_EHKHCMDKIHJ_OFFSET UNITYSDK_OFFSET(0x162384E0)
#define IMBCNBEDJBJ_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x16238450)
#define IMBCNBEDJBJ_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x16238560)
#define IMBCNBEDJBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x162380E0)

inline static constexpr unsigned int IMBCNBEDJBJ_TypeDefinitionIndex = 73117;

class IMBCNBEDJBJ : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBCNBEDJBJ__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + IMBCNBEDJBJ_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	static ::System::Void AKAOELNPFBB(::PDDJBOIBJKO* LDANPPOHCFO, ::EGCHNKKOPGM DKBLIOMBGGO, ::EGCHNKKOPGM GAKHJKDFPAH)
	{
		return ((::System::Void(*)(::PDDJBOIBJKO*, ::EGCHNKKOPGM, ::EGCHNKKOPGM))((::PBYTE)hIl2Cpp + IMBCNBEDJBJ_AKAOELNPFBB_OFFSET))(LDANPPOHCFO, DKBLIOMBGGO, GAKHJKDFPAH);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + IMBCNBEDJBJ_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void EHKHCMDKIHJ(::PDDJBOIBJKO* LDANPPOHCFO)
	{
		return ((::System::Void(*)(::PDDJBOIBJKO*))((::PBYTE)hIl2Cpp + IMBCNBEDJBJ_EHKHCMDKIHJ_OFFSET))(LDANPPOHCFO);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IMBCNBEDJBJ_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + IMBCNBEDJBJ_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}
};
