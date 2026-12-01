#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNGOAHEFMFN.h"

class OHMDNLCJNEF;
namespace MoleMole { class SystemSettingContextBase; }
namespace MoleMole { class SystemSettingEntryBase; }
namespace System { class Action; }

#define EIMMBLJIALL_CLCAHGHOFME_OFFSET UNITYSDK_OFFSET(0x19B87B60)
#define EIMMBLJIALL_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x19B87410)
#define EIMMBLJIALL_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x19B87C30)
#define EIMMBLJIALL_NBNPKJALOOD_OFFSET UNITYSDK_OFFSET(0x19B878D0)
#define EIMMBLJIALL__CTOR_OFFSET UNITYSDK_OFFSET(0x19B87400)

inline static constexpr unsigned int EIMMBLJIALL_TypeDefinitionIndex = 62526;

class EIMMBLJIALL : public ::KNGOAHEFMFN
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + EIMMBLJIALL__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void DLDPKPIMPGA(::MoleMole::SystemSettingContextBase* ANCDMGMFFHG, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + EIMMBLJIALL_DLDPKPIMPGA_OFFSET))(this, ANCDMGMFFHG, HAKPBJOIAOC);
	}

	::System::Void NBNPKJALOOD(::MoleMole::SystemSettingContextBase* ANCDMGMFFHG, ::System::Action* PKEMPOEHCNP, ::System::Action* JKFFJBIMIOP, ::OHMDNLCJNEF* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Action*, ::System::Action*, ::OHMDNLCJNEF*))((::PBYTE)hIl2Cpp + EIMMBLJIALL_NBNPKJALOOD_OFFSET))(this, ANCDMGMFFHG, PKEMPOEHCNP, JKFFJBIMIOP, JFOCNGJBBPF);
	}

	::System::Void CLCAHGHOFME(::MoleMole::SystemSettingContextBase* JHCNJMPAMGC, ::System::Action* HKHKMBJKEBI, ::System::Action* JCDFFNBNOJL, ::OHMDNLCJNEF* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Action*, ::System::Action*, ::OHMDNLCJNEF*))((::PBYTE)hIl2Cpp + EIMMBLJIALL_CLCAHGHOFME_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void ECDKIAHMJIN(::MoleMole::SystemSettingContextBase* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + EIMMBLJIALL_ECDKIAHMJIN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
