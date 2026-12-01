#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEPKFOOFDDG.h"

namespace MoleMole { class SystemSettingEntryBase; }

#define PKEAKNLJKEA_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x1D0BE420)
#define PKEAKNLJKEA_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x1D0BE560)
#define PKEAKNLJKEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0BE3E0)

inline static constexpr unsigned int PKEAKNLJKEA_TypeDefinitionIndex = 72131;

class PKEAKNLJKEA : public ::OEPKFOOFDDG
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + PKEAKNLJKEA__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void DLDPKPIMPGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKEAKNLJKEA_DLDPKPIMPGA_OFFSET))(this);
	}

	::System::Void ECDKIAHMJIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKEAKNLJKEA_ECDKIAHMJIN_OFFSET))(this);
	}
};
