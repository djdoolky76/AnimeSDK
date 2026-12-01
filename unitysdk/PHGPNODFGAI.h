#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNGOAHEFMFN.h"

namespace MoleMole { class SystemSettingContextBase; }
namespace MoleMole { class SystemSettingEntryBase; }

#define PHGPNODFGAI_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x14C945F0)
#define PHGPNODFGAI_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x14C95070)
#define PHGPNODFGAI_EDCFOCJPIPD_OFFSET UNITYSDK_OFFSET(0x14C95110)
#define PHGPNODFGAI_KMBAFFEGOHC_OFFSET UNITYSDK_OFFSET(0x14C94EB0)
#define PHGPNODFGAI__CTOR_OFFSET UNITYSDK_OFFSET(0x14C945E0)

inline static constexpr unsigned int PHGPNODFGAI_TypeDefinitionIndex = 81430;

class PHGPNODFGAI : public ::KNGOAHEFMFN
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + PHGPNODFGAI__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void DLDPKPIMPGA(::MoleMole::SystemSettingContextBase* ANCDMGMFFHG, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + PHGPNODFGAI_DLDPKPIMPGA_OFFSET))(this, ANCDMGMFFHG, HAKPBJOIAOC);
	}

	::System::Boolean KMBAFFEGOHC(::System::UInt32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + PHGPNODFGAI_KMBAFFEGOHC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ECDKIAHMJIN(::MoleMole::SystemSettingContextBase* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + PHGPNODFGAI_ECDKIAHMJIN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean EDCFOCJPIPD(::System::UInt32& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + PHGPNODFGAI_EDCFOCJPIPD_OFFSET))(this, JHCNJMPAMGC);
	}
};
