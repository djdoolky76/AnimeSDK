#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNGOAHEFMFN.h"

class OHMDNLCJNEF;
namespace MoleMole { class SystemSettingContextBase; }
namespace MoleMole { class SystemSettingEntryBase; }
namespace System { class Action; }

#define LOKGAPFFHOP_CLCAHGHOFME_OFFSET UNITYSDK_OFFSET(0x131D8CC0)
#define LOKGAPFFHOP_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x131D8A40)
#define LOKGAPFFHOP_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x131D8C20)
#define LOKGAPFFHOP_NBNPKJALOOD_OFFSET UNITYSDK_OFFSET(0x131D8880)
#define LOKGAPFFHOP__CTOR_OFFSET UNITYSDK_OFFSET(0x131D8870)

inline static constexpr unsigned int LOKGAPFFHOP_TypeDefinitionIndex = 72637;

class LOKGAPFFHOP : public ::KNGOAHEFMFN
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + LOKGAPFFHOP__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void NBNPKJALOOD(::MoleMole::SystemSettingContextBase* ANCDMGMFFHG, ::System::Action* PKEMPOEHCNP, ::System::Action* JKFFJBIMIOP, ::OHMDNLCJNEF* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Action*, ::System::Action*, ::OHMDNLCJNEF*))((::PBYTE)hIl2Cpp + LOKGAPFFHOP_NBNPKJALOOD_OFFSET))(this, ANCDMGMFFHG, PKEMPOEHCNP, JKFFJBIMIOP, JFOCNGJBBPF);
	}

	::System::Void DLDPKPIMPGA(::MoleMole::SystemSettingContextBase* ANCDMGMFFHG, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + LOKGAPFFHOP_DLDPKPIMPGA_OFFSET))(this, ANCDMGMFFHG, HAKPBJOIAOC);
	}

	::System::Void ECDKIAHMJIN(::MoleMole::SystemSettingContextBase* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + LOKGAPFFHOP_ECDKIAHMJIN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void CLCAHGHOFME(::MoleMole::SystemSettingContextBase* JHCNJMPAMGC, ::System::Action* HKHKMBJKEBI, ::System::Action* JCDFFNBNOJL, ::OHMDNLCJNEF* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Action*, ::System::Action*, ::OHMDNLCJNEF*))((::PBYTE)hIl2Cpp + LOKGAPFFHOP_CLCAHGHOFME_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}
};
