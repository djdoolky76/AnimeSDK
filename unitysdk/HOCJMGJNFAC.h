#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEPKFOOFDDG.h"

namespace MoleMole { class SystemSettingEntryBase; }

#define HOCJMGJNFAC_COOGBFAIECB_OFFSET UNITYSDK_OFFSET(0x178E3800)
#define HOCJMGJNFAC_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x178E36B0)
#define HOCJMGJNFAC_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x178E39B0)
#define HOCJMGJNFAC_HHBAKEHKMJB_OFFSET UNITYSDK_OFFSET(0x178E3920)
#define HOCJMGJNFAC__CTOR_OFFSET UNITYSDK_OFFSET(0x178E3670)

inline static constexpr unsigned int HOCJMGJNFAC_TypeDefinitionIndex = 66184;

class HOCJMGJNFAC : public ::OEPKFOOFDDG
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + HOCJMGJNFAC__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void DLDPKPIMPGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCJMGJNFAC_DLDPKPIMPGA_OFFSET))(this);
	}

	::System::Void COOGBFAIECB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCJMGJNFAC_COOGBFAIECB_OFFSET))(this);
	}

	::System::Void HHBAKEHKMJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCJMGJNFAC_HHBAKEHKMJB_OFFSET))(this);
	}

	::System::Void ECDKIAHMJIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCJMGJNFAC_ECDKIAHMJIN_OFFSET))(this);
	}
};
