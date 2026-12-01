#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class PopText;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }

#define DAMLNIAKPIE_GLDMDEELKAN_ANGPKGJJCMP_OFFSET UNITYSDK_OFFSET(0x191E50A0)
#define DAMLNIAKPIE_GLDMDEELKAN_BIDAABLLLOC_OFFSET UNITYSDK_OFFSET(0x191E4FF0)
#define DAMLNIAKPIE_GLDMDEELKAN_EHPKLHDJKGI_OFFSET UNITYSDK_OFFSET(0x191E4FC0)
#define DAMLNIAKPIE_GLDMDEELKAN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x191E5000)
#define DAMLNIAKPIE_GLDMDEELKAN_KPMFACPBMAO_OFFSET UNITYSDK_OFFSET(0x191E4FE0)
#define DAMLNIAKPIE_GLDMDEELKAN_MFCFCAGPMMC_OFFSET UNITYSDK_OFFSET(0x191E4FB0)
#define DAMLNIAKPIE_GLDMDEELKAN_MFEPMEGOMCK_OFFSET UNITYSDK_OFFSET(0x191E4FD0)
#define DAMLNIAKPIE_GLDMDEELKAN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x191E4ED0)
#define DAMLNIAKPIE_GLDMDEELKAN__CTOR_OFFSET UNITYSDK_OFFSET(0x191E4FA0)

inline static constexpr unsigned int DAMLNIAKPIE_GLDMDEELKAN_TypeDefinitionIndex = 72894;

class DAMLNIAKPIE_GLDMDEELKAN : public ::NCDBOLPGMJP
{
public:
	::MoleMole::UIGeneralButtonController* _CFAFLNBLJHP_k__BackingField; // 0x18
	::MoleMole::UIGeneralButtonController* _DGBMOBBDPOM_k__BackingField; // 0x20
	::PopText* _NGFJKKBNFJK_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAMLNIAKPIE_GLDMDEELKAN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DAMLNIAKPIE_GLDMDEELKAN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void MFCFCAGPMMC(::MoleMole::UIGeneralButtonController* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralButtonController*))((::PBYTE)hIl2Cpp + DAMLNIAKPIE_GLDMDEELKAN_MFCFCAGPMMC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EHPKLHDJKGI(::PopText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::PopText*))((::PBYTE)hIl2Cpp + DAMLNIAKPIE_GLDMDEELKAN_EHPKLHDJKGI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MFEPMEGOMCK(::MoleMole::UIGeneralButtonController* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralButtonController*))((::PBYTE)hIl2Cpp + DAMLNIAKPIE_GLDMDEELKAN_MFEPMEGOMCK_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::UIGeneralButtonController* KPMFACPBMAO()
	{
		return ((::MoleMole::UIGeneralButtonController*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAMLNIAKPIE_GLDMDEELKAN_KPMFACPBMAO_OFFSET))(this);
	}

	::MoleMole::UIGeneralButtonController* BIDAABLLLOC()
	{
		return ((::MoleMole::UIGeneralButtonController*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAMLNIAKPIE_GLDMDEELKAN_BIDAABLLLOC_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DAMLNIAKPIE_GLDMDEELKAN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::PopText* ANGPKGJJCMP()
	{
		return ((::PopText*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAMLNIAKPIE_GLDMDEELKAN_ANGPKGJJCMP_OFFSET))(this);
	}
};
