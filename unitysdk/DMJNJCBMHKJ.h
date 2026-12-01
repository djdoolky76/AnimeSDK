#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNGOAHEFMFN.h"
#include "unitysdk/MoleMole/LanguageType.h"
#include "unitysdk/UnityEngine/Resolution.h"

namespace MoleMole { class SystemSettingContextBase; }
namespace MoleMole { class SystemSettingEntryBase; }

#define DMJNJCBMHKJ_CMEPFILKHKJ_OFFSET UNITYSDK_OFFSET(0x16D15E80)
#define DMJNJCBMHKJ_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x16D15D60)
#define DMJNJCBMHKJ_DLDPKPIMPGA_OFFSET UNITYSDK_OFFSET(0x16D15210)
#define DMJNJCBMHKJ_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x16D14FD0)
#define DMJNJCBMHKJ_ECDKIAHMJIN_OFFSET UNITYSDK_OFFSET(0x16D15F80)
#define DMJNJCBMHKJ_EDCFOCJPIPD_OFFSET UNITYSDK_OFFSET(0x16D15EE0)
#define DMJNJCBMHKJ_EMFLAMOMPAB_OFFSET UNITYSDK_OFFSET(0x16D13CB0)
#define DMJNJCBMHKJ_ICFDKGOKINM_OFFSET UNITYSDK_OFFSET(0x16D15820)
#define DMJNJCBMHKJ_KMBAFFEGOHC_OFFSET UNITYSDK_OFFSET(0x16D159F0)
#define DMJNJCBMHKJ_LMLEMBALPAH_OFFSET UNITYSDK_OFFSET(0x16D15DF0)
#define DMJNJCBMHKJ_NCBEDLIGJJM_OFFSET UNITYSDK_OFFSET(0x16D13B00)
#define DMJNJCBMHKJ_ONLOCALIZATIONCHANGE_OFFSET UNITYSDK_OFFSET(0x16D15D10)
#define DMJNJCBMHKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16D15200)

inline static constexpr unsigned int DMJNJCBMHKJ_TypeDefinitionIndex = 44202;

class DMJNJCBMHKJ : public ::KNGOAHEFMFN
{
public:
	::System::Boolean FCFGNIPFHGA; // 0x28

	::System::Void _ctor(::MoleMole::SystemSettingEntryBase* BPAGIIGELKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingEntryBase*))((::PBYTE)hIl2Cpp + DMJNJCBMHKJ__CTOR_OFFSET))(this, BPAGIIGELKP);
	}

	::System::Void NCBEDLIGJJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJNJCBMHKJ_NCBEDLIGJJM_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJNJCBMHKJ_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void DLDPKPIMPGA(::MoleMole::SystemSettingContextBase* ANCDMGMFFHG, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + DMJNJCBMHKJ_DLDPKPIMPGA_OFFSET))(this, ANCDMGMFFHG, HAKPBJOIAOC);
	}

	::System::Boolean KMBAFFEGOHC(::System::UInt32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + DMJNJCBMHKJ_KMBAFFEGOHC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OnLocalizationChange(::MoleMole::LanguageType CMBHBJAPFNE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::LanguageType))((::PBYTE)hIl2Cpp + DMJNJCBMHKJ_ONLOCALIZATIONCHANGE_OFFSET))(this, CMBHBJAPFNE);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJNJCBMHKJ_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void LMLEMBALPAH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJNJCBMHKJ_LMLEMBALPAH_OFFSET))(this);
	}

	::System::Void EMFLAMOMPAB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJNJCBMHKJ_EMFLAMOMPAB_OFFSET))(this);
	}

	::System::Boolean EDCFOCJPIPD(::System::UInt32& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + DMJNJCBMHKJ_EDCFOCJPIPD_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Int32 CMEPFILKHKJ(::System::Single ANKMCIMCCKH)
	{
		return ((::System::Int32(*)(::System::Single))((::PBYTE)hIl2Cpp + DMJNJCBMHKJ_CMEPFILKHKJ_OFFSET))(ANKMCIMCCKH);
	}

	::System::Void ECDKIAHMJIN(::MoleMole::SystemSettingContextBase* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SystemSettingContextBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + DMJNJCBMHKJ_ECDKIAHMJIN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::Resolution ICFDKGOKINM()
	{
		return ((::UnityEngine::Resolution(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJNJCBMHKJ_ICFDKGOKINM_OFFSET))(this);
	}
};
