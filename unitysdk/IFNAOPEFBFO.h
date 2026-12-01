#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEPKFOOFDDG.h"

namespace MoleMole { class SystemSettingEntryBase; }

#define IFNAOPEFBFO_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x18A2EDF0)
#define IFNAOPEFBFO_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x18A2EEE0)
#define IFNAOPEFBFO__CTOR_OFFSET UNITYSDK_OFFSET(0x18A2EDB0)

inline static constexpr unsigned int IFNAOPEFBFO_TypeDefinitionIndex = 93361;

class IFNAOPEFBFO : public ::OEPKFOOFDDG
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + IFNAOPEFBFO__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void DLDPKPIMPGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNAOPEFBFO_DLDPKPIMPGA_OFFSET))(this);
	}

	::System::Void ECDKIAHMJIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNAOPEFBFO_ECDKIAHMJIN_OFFSET))(this);
	}
};
