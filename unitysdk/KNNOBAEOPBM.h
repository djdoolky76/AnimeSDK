#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEPKFOOFDDG.h"

namespace MoleMole { class SystemSettingEntryBase; }

#define KNNOBAEOPBM_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x1974A5F0)
#define KNNOBAEOPBM_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x1974A770)
#define KNNOBAEOPBM__CTOR_OFFSET UNITYSDK_OFFSET(0x1974A5B0)

inline static constexpr unsigned int KNNOBAEOPBM_TypeDefinitionIndex = 76912;

class KNNOBAEOPBM : public ::OEPKFOOFDDG
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + KNNOBAEOPBM__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void DLDPKPIMPGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNNOBAEOPBM_DLDPKPIMPGA_OFFSET))(this);
	}

	::System::Void ECDKIAHMJIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNNOBAEOPBM_ECDKIAHMJIN_OFFSET))(this);
	}
};
