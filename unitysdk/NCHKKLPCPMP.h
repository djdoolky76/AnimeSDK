#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNGOAHEFMFN.h"

namespace MoleMole { class SystemSettingContextBase; }
namespace MoleMole { class SystemSettingEntryBase; }

#define NCHKKLPCPMP_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x16EF6600)
#define NCHKKLPCPMP_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x16EF6A80)
#define NCHKKLPCPMP_EDCFOCJPIPD_OFFSET UNITYSDK_OFFSET(0x16EF6B20)
#define NCHKKLPCPMP_KMBAFFEGOHC_OFFSET UNITYSDK_OFFSET(0x16EF6870)
#define NCHKKLPCPMP__CTOR_OFFSET UNITYSDK_OFFSET(0x16EF65F0)

inline static constexpr unsigned int NCHKKLPCPMP_TypeDefinitionIndex = 61178;

class NCHKKLPCPMP : public ::KNGOAHEFMFN
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + NCHKKLPCPMP__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void DLDPKPIMPGA(::MoleMole::SystemSettingContextBase* ANCDMGMFFHG, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + NCHKKLPCPMP_DLDPKPIMPGA_OFFSET))(this, ANCDMGMFFHG, HAKPBJOIAOC);
	}

	::System::Boolean KMBAFFEGOHC(::System::UInt32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + NCHKKLPCPMP_KMBAFFEGOHC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ECDKIAHMJIN(::MoleMole::SystemSettingContextBase* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + NCHKKLPCPMP_ECDKIAHMJIN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean EDCFOCJPIPD(::System::UInt32& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + NCHKKLPCPMP_EDCFOCJPIPD_OFFSET))(this, JHCNJMPAMGC);
	}
};
