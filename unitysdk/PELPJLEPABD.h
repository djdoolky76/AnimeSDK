#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNGOAHEFMFN.h"

namespace MoleMole { class SystemSettingContextBase; }
namespace MoleMole { class SystemSettingEntryBase; }

#define PELPJLEPABD_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x14A807E0)
#define PELPJLEPABD_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x14A80970)
#define PELPJLEPABD__CTOR_OFFSET UNITYSDK_OFFSET(0x14A807D0)

inline static constexpr unsigned int PELPJLEPABD_TypeDefinitionIndex = 95902;

class PELPJLEPABD : public ::KNGOAHEFMFN
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + PELPJLEPABD__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void DLDPKPIMPGA(::MoleMole::SystemSettingContextBase* ANCDMGMFFHG, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + PELPJLEPABD_DLDPKPIMPGA_OFFSET))(this, ANCDMGMFFHG, HAKPBJOIAOC);
	}

	::System::Void ECDKIAHMJIN(::MoleMole::SystemSettingContextBase* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + PELPJLEPABD_ECDKIAHMJIN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
