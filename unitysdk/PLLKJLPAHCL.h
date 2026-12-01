#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEPKFOOFDDG.h"

namespace MoleMole { class SystemSettingEntryBase; }

#define PLLKJLPAHCL_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x1660E660)
#define PLLKJLPAHCL_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x1660E750)
#define PLLKJLPAHCL__CTOR_OFFSET UNITYSDK_OFFSET(0x1660E620)

inline static constexpr unsigned int PLLKJLPAHCL_TypeDefinitionIndex = 48176;

class PLLKJLPAHCL : public ::OEPKFOOFDDG
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + PLLKJLPAHCL__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void DLDPKPIMPGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLKJLPAHCL_DLDPKPIMPGA_OFFSET))(this);
	}

	::System::Void ECDKIAHMJIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLKJLPAHCL_ECDKIAHMJIN_OFFSET))(this);
	}
};
