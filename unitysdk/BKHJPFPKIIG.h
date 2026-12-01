#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEPKFOOFDDG.h"

namespace MoleMole { class SystemSettingEntryBase; }

#define BKHJPFPKIIG_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x16A895C0)
#define BKHJPFPKIIG_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x16A89600)
#define BKHJPFPKIIG__CTOR_OFFSET UNITYSDK_OFFSET(0x16A89580)

inline static constexpr unsigned int BKHJPFPKIIG_TypeDefinitionIndex = 85818;

class BKHJPFPKIIG : public ::OEPKFOOFDDG
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + BKHJPFPKIIG__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void DLDPKPIMPGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHJPFPKIIG_DLDPKPIMPGA_OFFSET))(this);
	}

	::System::Void ECDKIAHMJIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHJPFPKIIG_ECDKIAHMJIN_OFFSET))(this);
	}
};
