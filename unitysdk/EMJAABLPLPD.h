#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMFHJBJLMBK.h"
#include "unitysdk/NNOEKNOENGH.h"
#include "unitysdk/PGPNJLGBBLH.h"

class ALKCPIKBPCL;
class CEDBPAFGOAD;
namespace MoleMole::Arcade::CompanionProject { class CpAnimAxisInfo; }
namespace MoleMole::Arcade::CompanionProject { class CpSkillEffectMoveData; }

#define EMJAABLPLPD_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x128471E0)
#define EMJAABLPLPD_ACNIHLOEBPP_OFFSET UNITYSDK_OFFSET(0x128479E0)
#define EMJAABLPLPD_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x12847350)
#define EMJAABLPLPD_OIHAHCLDIHI_OFFSET UNITYSDK_OFFSET(0x12847B20)
#define EMJAABLPLPD__CTOR_OFFSET UNITYSDK_OFFSET(0x12847CF0)

inline static constexpr unsigned int EMJAABLPLPD_TypeDefinitionIndex = 98394;

class EMJAABLPLPD : public ::FMFHJBJLMBK
{
public:
	::CEDBPAFGOAD* PNMMNDFPELC; // 0x60
	::ALKCPIKBPCL* PHAFENOAPIH; // 0x68
	::MoleMole::Arcade::CompanionProject::CpSkillEffectMoveData* OFEJLJKNKGF; // 0x70
	::NNOEKNOENGH OBEOOAFENKH; // 0x78
	::System::UInt32 MAIHFMOONFM; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAABLPLPD__CTOR_OFFSET))(this);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAABLPLPD_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EMJAABLPLPD_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void OIHAHCLDIHI(::System::Boolean FNOICCCGHAL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EMJAABLPLPD_OIHAHCLDIHI_OFFSET))(this, FNOICCCGHAL);
	}

	::PGPNJLGBBLH ACNIHLOEBPP(::MoleMole::Arcade::CompanionProject::CpAnimAxisInfo* DGNOBOFMCJB, ::System::Single MKGFMOECJJN)
	{
		return ((::PGPNJLGBBLH(*)(::PVOID, ::MoleMole::Arcade::CompanionProject::CpAnimAxisInfo*, ::System::Single))((::PBYTE)hIl2Cpp + EMJAABLPLPD_ACNIHLOEBPP_OFFSET))(this, DGNOBOFMCJB, MKGFMOECJJN);
	}
};
