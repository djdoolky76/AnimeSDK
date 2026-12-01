#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNGOAHEFMFN.h"

namespace MoleMole { class SystemSettingContextBase; }
namespace MoleMole { class SystemSettingEntryBase; }

#define ODAEAFCIFPK_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x12926910)
#define ODAEAFCIFPK_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x12926D20)
#define ODAEAFCIFPK_EDCFOCJPIPD_OFFSET UNITYSDK_OFFSET(0x12926DC0)
#define ODAEAFCIFPK_KMBAFFEGOHC_OFFSET UNITYSDK_OFFSET(0x12926B50)
#define ODAEAFCIFPK__CTOR_OFFSET UNITYSDK_OFFSET(0x12926900)

inline static constexpr unsigned int ODAEAFCIFPK_TypeDefinitionIndex = 69960;

class ODAEAFCIFPK : public ::KNGOAHEFMFN
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + ODAEAFCIFPK__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void DLDPKPIMPGA(::MoleMole::SystemSettingContextBase* ANCDMGMFFHG, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + ODAEAFCIFPK_DLDPKPIMPGA_OFFSET))(this, ANCDMGMFFHG, HAKPBJOIAOC);
	}

	::System::Boolean KMBAFFEGOHC(::System::UInt32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + ODAEAFCIFPK_KMBAFFEGOHC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ECDKIAHMJIN(::MoleMole::SystemSettingContextBase* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + ODAEAFCIFPK_ECDKIAHMJIN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean EDCFOCJPIPD(::System::UInt32& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + ODAEAFCIFPK_EDCFOCJPIPD_OFFSET))(this, JHCNJMPAMGC);
	}
};
