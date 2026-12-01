#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JDFKAJPKDCL;
class MDCBEEEMEFL;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class StageEntry; }

#define JDFKAJPKDCL_OHKOIPOLDBP_EDBLBIPBICH_OFFSET UNITYSDK_OFFSET(0x163B0880)
#define JDFKAJPKDCL_OHKOIPOLDBP_MONPMLIFBDF_OFFSET UNITYSDK_OFFSET(0x163B0260)
#define JDFKAJPKDCL_OHKOIPOLDBP__CTOR_OFFSET UNITYSDK_OFFSET(0x163B0250)

inline static constexpr unsigned int JDFKAJPKDCL_OHKOIPOLDBP_TypeDefinitionIndex = 70080;

class JDFKAJPKDCL_OHKOIPOLDBP : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* BPGBICLNKEJ; // 0x10
	::MDCBEEEMEFL* PJBOJKIENJC; // 0x18
	::JDFKAJPKDCL* FNBOEMNMCMG; // 0x20
	::MoleMole::Config::StageEntry* HFEKEOAHPJP; // 0x28
	::System::Boolean BNECPPECLBM; // 0x30
	::System::Boolean IFKKABJCOFN; // 0x31
	::System::Boolean NACJDLDDLCC; // 0x32

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_OHKOIPOLDBP__CTOR_OFFSET))(this);
	}

	::System::Void MONPMLIFBDF(::System::Boolean BMLOJDIEKLG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_OHKOIPOLDBP_MONPMLIFBDF_OFFSET))(this, BMLOJDIEKLG);
	}

	::System::Void EDBLBIPBICH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFKAJPKDCL_OHKOIPOLDBP_EDBLBIPBICH_OFFSET))(this);
	}
};
