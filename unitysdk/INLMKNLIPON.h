#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEPKFOOFDDG.h"

namespace MoleMole { class SystemSettingEntryBase; }

#define INLMKNLIPON_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x19D2AB80)
#define INLMKNLIPON_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x19D2ADE0)
#define INLMKNLIPON__CTOR_OFFSET UNITYSDK_OFFSET(0x19D2AB40)

inline static constexpr unsigned int INLMKNLIPON_TypeDefinitionIndex = 87897;

class INLMKNLIPON : public ::OEPKFOOFDDG
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + INLMKNLIPON__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void DLDPKPIMPGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INLMKNLIPON_DLDPKPIMPGA_OFFSET))(this);
	}

	::System::Void ECDKIAHMJIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INLMKNLIPON_ECDKIAHMJIN_OFFSET))(this);
	}
};
