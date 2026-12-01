#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEPKFOOFDDG.h"

namespace MoleMole { class SystemSettingEntryBase; }

#define KCBACBDMFMJ_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x10B83790)
#define KCBACBDMFMJ_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x10B83AD0)
#define KCBACBDMFMJ_COOGBFAIECB_OFFSET UNITYSDK_OFFSET(0x10B83930)
#define KCBACBDMFMJ_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x10B835C0)
#define KCBACBDMFMJ_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x10B83A40)
#define KCBACBDMFMJ_HHBAKEHKMJB_OFFSET UNITYSDK_OFFSET(0x10B839B0)
#define KCBACBDMFMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x10B83580)

inline static constexpr unsigned int KCBACBDMFMJ_TypeDefinitionIndex = 54006;

class KCBACBDMFMJ : public ::OEPKFOOFDDG
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + KCBACBDMFMJ__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void DLDPKPIMPGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCBACBDMFMJ_DLDPKPIMPGA_OFFSET))(this);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCBACBDMFMJ_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Void COOGBFAIECB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCBACBDMFMJ_COOGBFAIECB_OFFSET))(this);
	}

	::System::Void HHBAKEHKMJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCBACBDMFMJ_HHBAKEHKMJB_OFFSET))(this);
	}

	::System::Void ECDKIAHMJIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCBACBDMFMJ_ECDKIAHMJIN_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCBACBDMFMJ_CDKGGOMHFIL_OFFSET))(this);
	}
};
