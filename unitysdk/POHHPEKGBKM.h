#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNGOAHEFMFN.h"

class OHMDNLCJNEF;
namespace MoleMole { class SystemSettingContextBase; }
namespace MoleMole { class SystemSettingEntryBase; }
namespace System { class Action; }
namespace System { class Object; }

#define POHHPEKGBKM_CLCAHGHOFME_OFFSET UNITYSDK_OFFSET(0x1D0E2030)
#define POHHPEKGBKM_COOGBFAIECB_OFFSET UNITYSDK_OFFSET(0x1D0E0C10)
#define POHHPEKGBKM_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x1D0E18C0)
#define POHHPEKGBKM_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x1D0E2100)
#define POHHPEKGBKM_ELMIMAFHNAK_OFFSET UNITYSDK_OFFSET(0x1D0E21A0)
#define POHHPEKGBKM_GNMJKFJBLDP_OFFSET UNITYSDK_OFFSET(0x1D0E17E0)
#define POHHPEKGBKM_HHBAKEHKMJB_OFFSET UNITYSDK_OFFSET(0x1D0E21B0)
#define POHHPEKGBKM_NBNPKJALOOD_OFFSET UNITYSDK_OFFSET(0x1D0E1380)
#define POHHPEKGBKM_PNCKLHKABEH_OFFSET UNITYSDK_OFFSET(0x1D0E08C0)
#define POHHPEKGBKM__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0E08B0)

inline static constexpr unsigned int POHHPEKGBKM_TypeDefinitionIndex = 84029;

class POHHPEKGBKM : public ::KNGOAHEFMFN
{
public:
	::System::Int32 LCIKHFPLBML; // 0x28

	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + POHHPEKGBKM__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Object* PNCKLHKABEH()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + POHHPEKGBKM_PNCKLHKABEH_OFFSET))(this);
	}

	::System::Void COOGBFAIECB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POHHPEKGBKM_COOGBFAIECB_OFFSET))(this);
	}

	::System::Void NBNPKJALOOD(::MoleMole::SystemSettingContextBase* ANCDMGMFFHG, ::System::Action* PKEMPOEHCNP, ::System::Action* JKFFJBIMIOP, ::OHMDNLCJNEF* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Action*, ::System::Action*, ::OHMDNLCJNEF*))((::PBYTE)hIl2Cpp + POHHPEKGBKM_NBNPKJALOOD_OFFSET))(this, ANCDMGMFFHG, PKEMPOEHCNP, JKFFJBIMIOP, JFOCNGJBBPF);
	}

	::System::Void DLDPKPIMPGA(::MoleMole::SystemSettingContextBase* ANCDMGMFFHG, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + POHHPEKGBKM_DLDPKPIMPGA_OFFSET))(this, ANCDMGMFFHG, HAKPBJOIAOC);
	}

	::System::Void CLCAHGHOFME(::MoleMole::SystemSettingContextBase* JHCNJMPAMGC, ::System::Action* HKHKMBJKEBI, ::System::Action* JCDFFNBNOJL, ::OHMDNLCJNEF* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Action*, ::System::Action*, ::OHMDNLCJNEF*))((::PBYTE)hIl2Cpp + POHHPEKGBKM_CLCAHGHOFME_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void ECDKIAHMJIN(::MoleMole::SystemSettingContextBase* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + POHHPEKGBKM_ECDKIAHMJIN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Object* ELMIMAFHNAK()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + POHHPEKGBKM_ELMIMAFHNAK_OFFSET))(this);
	}

	::System::Int32 GNMJKFJBLDP(::MoleMole::SystemSettingContextBase* ANCDMGMFFHG)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::SystemSettingContextBase*))((::PBYTE)hIl2Cpp + POHHPEKGBKM_GNMJKFJBLDP_OFFSET))(this, ANCDMGMFFHG);
	}

	::System::Void HHBAKEHKMJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POHHPEKGBKM_HHBAKEHKMJB_OFFSET))(this);
	}
};
