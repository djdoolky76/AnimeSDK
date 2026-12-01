#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNGOAHEFMFN.h"

class OHMDNLCJNEF;
namespace MoleMole { class SystemSettingContextBase; }
namespace MoleMole { class SystemSettingEntryBase; }
namespace System { class Action; }

#define GFDCLKCAICI_CLCAHGHOFME_OFFSET UNITYSDK_OFFSET(0x1C632390)
#define GFDCLKCAICI_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x1C632140)
#define GFDCLKCAICI_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x1C632460)
#define GFDCLKCAICI_NBNPKJALOOD_OFFSET UNITYSDK_OFFSET(0x1C631D60)
#define GFDCLKCAICI__CTOR_OFFSET UNITYSDK_OFFSET(0x1C631D50)

inline static constexpr unsigned int GFDCLKCAICI_TypeDefinitionIndex = 58516;

class GFDCLKCAICI : public ::KNGOAHEFMFN
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + GFDCLKCAICI__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void NBNPKJALOOD(::MoleMole::SystemSettingContextBase* ANCDMGMFFHG, ::System::Action* PKEMPOEHCNP, ::System::Action* JKFFJBIMIOP, ::OHMDNLCJNEF* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Action*, ::System::Action*, ::OHMDNLCJNEF*))((::PBYTE)hIl2Cpp + GFDCLKCAICI_NBNPKJALOOD_OFFSET))(this, ANCDMGMFFHG, PKEMPOEHCNP, JKFFJBIMIOP, JFOCNGJBBPF);
	}

	::System::Void DLDPKPIMPGA(::MoleMole::SystemSettingContextBase* ANCDMGMFFHG, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + GFDCLKCAICI_DLDPKPIMPGA_OFFSET))(this, ANCDMGMFFHG, HAKPBJOIAOC);
	}

	::System::Void CLCAHGHOFME(::MoleMole::SystemSettingContextBase* JHCNJMPAMGC, ::System::Action* HKHKMBJKEBI, ::System::Action* JCDFFNBNOJL, ::OHMDNLCJNEF* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Action*, ::System::Action*, ::OHMDNLCJNEF*))((::PBYTE)hIl2Cpp + GFDCLKCAICI_CLCAHGHOFME_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void ECDKIAHMJIN(::MoleMole::SystemSettingContextBase* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + GFDCLKCAICI_ECDKIAHMJIN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
