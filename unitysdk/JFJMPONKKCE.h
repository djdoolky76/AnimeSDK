#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNGOAHEFMFN.h"

namespace MoleMole { class SystemSettingContextBase; }
namespace MoleMole { class SystemSettingEntryBase; }

#define JFJMPONKKCE_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x1625EB50)
#define JFJMPONKKCE_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x1625F1C0)
#define JFJMPONKKCE_EDCFOCJPIPD_OFFSET UNITYSDK_OFFSET(0x1625F260)
#define JFJMPONKKCE_KMBAFFEGOHC_OFFSET UNITYSDK_OFFSET(0x1625F000)
#define JFJMPONKKCE__CTOR_OFFSET UNITYSDK_OFFSET(0x1625EB40)

inline static constexpr unsigned int JFJMPONKKCE_TypeDefinitionIndex = 95718;

class JFJMPONKKCE : public ::KNGOAHEFMFN
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + JFJMPONKKCE__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void DLDPKPIMPGA(::MoleMole::SystemSettingContextBase* ANCDMGMFFHG, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + JFJMPONKKCE_DLDPKPIMPGA_OFFSET))(this, ANCDMGMFFHG, HAKPBJOIAOC);
	}

	::System::Boolean KMBAFFEGOHC(::System::UInt32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + JFJMPONKKCE_KMBAFFEGOHC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ECDKIAHMJIN(::MoleMole::SystemSettingContextBase* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + JFJMPONKKCE_ECDKIAHMJIN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean EDCFOCJPIPD(::System::UInt32& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + JFJMPONKKCE_EDCFOCJPIPD_OFFSET))(this, JHCNJMPAMGC);
	}
};
