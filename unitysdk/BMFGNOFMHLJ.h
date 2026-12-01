#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNGOAHEFMFN.h"

namespace MoleMole { class SystemSettingContextBase; }
namespace MoleMole { class SystemSettingEntryBase; }

#define BMFGNOFMHLJ_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x16A99FB0)
#define BMFGNOFMHLJ_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x16A9A6A0)
#define BMFGNOFMHLJ_EDCFOCJPIPD_OFFSET UNITYSDK_OFFSET(0x16A9A740)
#define BMFGNOFMHLJ_KMBAFFEGOHC_OFFSET UNITYSDK_OFFSET(0x16A9A4E0)
#define BMFGNOFMHLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16A99FA0)

inline static constexpr unsigned int BMFGNOFMHLJ_TypeDefinitionIndex = 47639;

class BMFGNOFMHLJ : public ::KNGOAHEFMFN
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + BMFGNOFMHLJ__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void DLDPKPIMPGA(::MoleMole::SystemSettingContextBase* ANCDMGMFFHG, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + BMFGNOFMHLJ_DLDPKPIMPGA_OFFSET))(this, ANCDMGMFFHG, HAKPBJOIAOC);
	}

	::System::Boolean KMBAFFEGOHC(::System::UInt32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + BMFGNOFMHLJ_KMBAFFEGOHC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ECDKIAHMJIN(::MoleMole::SystemSettingContextBase* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + BMFGNOFMHLJ_ECDKIAHMJIN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean EDCFOCJPIPD(::System::UInt32& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + BMFGNOFMHLJ_EDCFOCJPIPD_OFFSET))(this, JHCNJMPAMGC);
	}
};
