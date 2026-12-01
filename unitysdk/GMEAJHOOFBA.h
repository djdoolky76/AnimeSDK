#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNGOAHEFMFN.h"

namespace MoleMole { class SystemSettingContextBase; }
namespace MoleMole { class SystemSettingEntryBase; }

#define GMEAJHOOFBA_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x17E184B0)
#define GMEAJHOOFBA_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x17E18B80)
#define GMEAJHOOFBA_EDCFOCJPIPD_OFFSET UNITYSDK_OFFSET(0x17E18C20)
#define GMEAJHOOFBA_KMBAFFEGOHC_OFFSET UNITYSDK_OFFSET(0x17E18A70)
#define GMEAJHOOFBA__CTOR_OFFSET UNITYSDK_OFFSET(0x17E184A0)

inline static constexpr unsigned int GMEAJHOOFBA_TypeDefinitionIndex = 67116;

class GMEAJHOOFBA : public ::KNGOAHEFMFN
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + GMEAJHOOFBA__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void DLDPKPIMPGA(::MoleMole::SystemSettingContextBase* ANCDMGMFFHG, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + GMEAJHOOFBA_DLDPKPIMPGA_OFFSET))(this, ANCDMGMFFHG, HAKPBJOIAOC);
	}

	::System::Boolean KMBAFFEGOHC(::System::UInt32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + GMEAJHOOFBA_KMBAFFEGOHC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ECDKIAHMJIN(::MoleMole::SystemSettingContextBase* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + GMEAJHOOFBA_ECDKIAHMJIN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean EDCFOCJPIPD(::System::UInt32& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + GMEAJHOOFBA_EDCFOCJPIPD_OFFSET))(this, JHCNJMPAMGC);
	}
};
