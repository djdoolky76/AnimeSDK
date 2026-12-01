#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEPKFOOFDDG.h"

namespace MoleMole { class SystemSettingEntryBase; }

#define BHJDEMBFHCG_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x137622E0)
#define BHJDEMBFHCG_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x137623D0)
#define BHJDEMBFHCG__CTOR_OFFSET UNITYSDK_OFFSET(0x137622A0)

inline static constexpr unsigned int BHJDEMBFHCG_TypeDefinitionIndex = 76003;

class BHJDEMBFHCG : public ::OEPKFOOFDDG
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + BHJDEMBFHCG__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void DLDPKPIMPGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHJDEMBFHCG_DLDPKPIMPGA_OFFSET))(this);
	}

	::System::Void ECDKIAHMJIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHJDEMBFHCG_ECDKIAHMJIN_OFFSET))(this);
	}
};
