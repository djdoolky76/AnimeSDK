#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNGOAHEFMFN.h"

namespace MoleMole { class SystemSettingContextBase; }
namespace MoleMole { class SystemSettingEntryBase; }

#define DFOOMMAFNEI_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x17C096B0)
#define DFOOMMAFNEI_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x17C09DD0)
#define DFOOMMAFNEI_EDCFOCJPIPD_OFFSET UNITYSDK_OFFSET(0x17C09E70)
#define DFOOMMAFNEI_KMBAFFEGOHC_OFFSET UNITYSDK_OFFSET(0x17C09C00)
#define DFOOMMAFNEI__CTOR_OFFSET UNITYSDK_OFFSET(0x17C096A0)

inline static constexpr unsigned int DFOOMMAFNEI_TypeDefinitionIndex = 53923;

class DFOOMMAFNEI : public ::KNGOAHEFMFN
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + DFOOMMAFNEI__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void DLDPKPIMPGA(::MoleMole::SystemSettingContextBase* ANCDMGMFFHG, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + DFOOMMAFNEI_DLDPKPIMPGA_OFFSET))(this, ANCDMGMFFHG, HAKPBJOIAOC);
	}

	::System::Boolean KMBAFFEGOHC(::System::UInt32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + DFOOMMAFNEI_KMBAFFEGOHC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ECDKIAHMJIN(::MoleMole::SystemSettingContextBase* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + DFOOMMAFNEI_ECDKIAHMJIN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean EDCFOCJPIPD(::System::UInt32& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + DFOOMMAFNEI_EDCFOCJPIPD_OFFSET))(this, JHCNJMPAMGC);
	}
};
