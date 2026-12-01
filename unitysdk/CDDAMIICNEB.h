#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNGOAHEFMFN.h"

namespace MoleMole { class SystemSettingContextBase; }
namespace MoleMole { class SystemSettingEntryBase; }

#define CDDAMIICNEB_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x177CD190)
#define CDDAMIICNEB_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x177CD320)
#define CDDAMIICNEB__CTOR_OFFSET UNITYSDK_OFFSET(0x177CD180)

inline static constexpr unsigned int CDDAMIICNEB_TypeDefinitionIndex = 70935;

class CDDAMIICNEB : public ::KNGOAHEFMFN
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + CDDAMIICNEB__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void DLDPKPIMPGA(::MoleMole::SystemSettingContextBase* ANCDMGMFFHG, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + CDDAMIICNEB_DLDPKPIMPGA_OFFSET))(this, ANCDMGMFFHG, HAKPBJOIAOC);
	}

	::System::Void ECDKIAHMJIN(::MoleMole::SystemSettingContextBase* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + CDDAMIICNEB_ECDKIAHMJIN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
