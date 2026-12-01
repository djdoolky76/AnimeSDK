#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNGOAHEFMFN.h"

class OHMDNLCJNEF;
namespace MoleMole { class SystemSettingContextBase; }
namespace MoleMole { class SystemSettingEntryBase; }
namespace System { class Action; }

#define MHILJKDJFMP_CLCAHGHOFME_OFFSET UNITYSDK_OFFSET(0x13DDBD10)
#define MHILJKDJFMP_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x13DDB750)
#define MHILJKDJFMP_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x13DDBC70)
#define MHILJKDJFMP_NBNPKJALOOD_OFFSET UNITYSDK_OFFSET(0x13DDB8E0)
#define MHILJKDJFMP__CTOR_OFFSET UNITYSDK_OFFSET(0x13DDB740)

inline static constexpr unsigned int MHILJKDJFMP_TypeDefinitionIndex = 81945;

class MHILJKDJFMP : public ::KNGOAHEFMFN
{
public:
	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + MHILJKDJFMP__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void DLDPKPIMPGA(::MoleMole::SystemSettingContextBase* ANCDMGMFFHG, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + MHILJKDJFMP_DLDPKPIMPGA_OFFSET))(this, ANCDMGMFFHG, HAKPBJOIAOC);
	}

	::System::Void NBNPKJALOOD(::MoleMole::SystemSettingContextBase* ANCDMGMFFHG, ::System::Action* PKEMPOEHCNP, ::System::Action* JKFFJBIMIOP, ::OHMDNLCJNEF* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Action*, ::System::Action*, ::OHMDNLCJNEF*))((::PBYTE)hIl2Cpp + MHILJKDJFMP_NBNPKJALOOD_OFFSET))(this, ANCDMGMFFHG, PKEMPOEHCNP, JKFFJBIMIOP, JFOCNGJBBPF);
	}

	::System::Void ECDKIAHMJIN(::MoleMole::SystemSettingContextBase* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + MHILJKDJFMP_ECDKIAHMJIN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void CLCAHGHOFME(::MoleMole::SystemSettingContextBase* JHCNJMPAMGC, ::System::Action* HKHKMBJKEBI, ::System::Action* JCDFFNBNOJL, ::OHMDNLCJNEF* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Action*, ::System::Action*, ::OHMDNLCJNEF*))((::PBYTE)hIl2Cpp + MHILJKDJFMP_CLCAHGHOFME_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}
};
