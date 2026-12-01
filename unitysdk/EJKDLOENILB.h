#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OHJFAEDPCPN.h"

namespace MoleMole { class SystemSettingEntryBase; }

#define EJKDLOENILB_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x1AC84500)
#define EJKDLOENILB_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x1AC84700)
#define EJKDLOENILB__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC84450)

inline static constexpr unsigned int EJKDLOENILB_TypeDefinitionIndex = 82179;

class EJKDLOENILB : public ::OHJFAEDPCPN
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + EJKDLOENILB__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void DLDPKPIMPGA(::System::Int32 HNKPIJBBEMN, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + EJKDLOENILB_DLDPKPIMPGA_OFFSET))(this, HNKPIJBBEMN, HAKPBJOIAOC);
	}

	::System::Void ECDKIAHMJIN(::System::Int32 JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + EJKDLOENILB_ECDKIAHMJIN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
