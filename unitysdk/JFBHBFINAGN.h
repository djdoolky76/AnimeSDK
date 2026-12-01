#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMFHJBJLMBK.h"

class ALKCPIKBPCL;
class DFGABIPGJFE;
namespace MoleMole::Arcade::CompanionProject { class CpSkillEffectDamageData; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JFBHBFINAGN_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x201D8E90)
#define JFBHBFINAGN_FCPHOBONOBN_OFFSET UNITYSDK_OFFSET(0x201D9090)
#define JFBHBFINAGN_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x201DA110)
#define JFBHBFINAGN_OFDJBIGBEOJ_OFFSET UNITYSDK_OFFSET(0x201DA370)
#define JFBHBFINAGN_OIHAHCLDIHI_OFFSET UNITYSDK_OFFSET(0x201DA190)
#define JFBHBFINAGN_PDGGJPIMLCN_OFFSET UNITYSDK_OFFSET(0x201DA360)
#define JFBHBFINAGN__CTOR_OFFSET UNITYSDK_OFFSET(0x201DA2E0)

inline static constexpr unsigned int JFBHBFINAGN_TypeDefinitionIndex = 98462;

class JFBHBFINAGN : public ::FMFHJBJLMBK
{
public:
	::MoleMole::Arcade::CompanionProject::CpSkillEffectDamageData* OFEJLJKNKGF; // 0x60
	::ALKCPIKBPCL* PHAFENOAPIH; // 0x68
	::DFGABIPGJFE* GCIFKGFCOII; // 0x70
	::System::Collections::Generic::List_1<::DFGABIPGJFE*>* DHAFCJOHIFM; // 0x78
	::System::UInt32 _KOOGKKNANHC_k__BackingField; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFBHBFINAGN__CTOR_OFFSET))(this);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFBHBFINAGN_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JFBHBFINAGN_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void OIHAHCLDIHI(::System::Boolean FNOICCCGHAL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JFBHBFINAGN_OIHAHCLDIHI_OFFSET))(this, FNOICCCGHAL);
	}

	::System::UInt32 PDGGJPIMLCN()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFBHBFINAGN_PDGGJPIMLCN_OFFSET))(this);
	}

	::System::Void FCPHOBONOBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFBHBFINAGN_FCPHOBONOBN_OFFSET))(this);
	}

	::System::Void OFDJBIGBEOJ(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JFBHBFINAGN_OFDJBIGBEOJ_OFFSET))(this, HNKPIJBBEMN);
	}
};
