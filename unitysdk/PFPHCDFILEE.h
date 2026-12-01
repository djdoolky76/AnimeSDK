#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OHJFAEDPCPN.h"

namespace MoleMole { class SystemSettingEntryBase; }

#define PFPHCDFILEE_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x165FAA90)
#define PFPHCDFILEE_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x165FACB0)
#define PFPHCDFILEE__CTOR_OFFSET UNITYSDK_OFFSET(0x165FA9E0)

inline static constexpr unsigned int PFPHCDFILEE_TypeDefinitionIndex = 51313;

class PFPHCDFILEE : public ::OHJFAEDPCPN
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + PFPHCDFILEE__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void DLDPKPIMPGA(::System::Int32 HNKPIJBBEMN, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + PFPHCDFILEE_DLDPKPIMPGA_OFFSET))(this, HNKPIJBBEMN, HAKPBJOIAOC);
	}

	::System::Void ECDKIAHMJIN(::System::Int32 JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + PFPHCDFILEE_ECDKIAHMJIN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
