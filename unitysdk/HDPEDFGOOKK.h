#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEPKFOOFDDG.h"

namespace MoleMole { class SystemSettingEntryBase; }

#define HDPEDFGOOKK_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x1A3ED970)
#define HDPEDFGOOKK_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x1A3EDA60)
#define HDPEDFGOOKK__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3ED930)

inline static constexpr unsigned int HDPEDFGOOKK_TypeDefinitionIndex = 44068;

class HDPEDFGOOKK : public ::OEPKFOOFDDG
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + HDPEDFGOOKK__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void DLDPKPIMPGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPEDFGOOKK_DLDPKPIMPGA_OFFSET))(this);
	}

	::System::Void ECDKIAHMJIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPEDFGOOKK_ECDKIAHMJIN_OFFSET))(this);
	}
};
