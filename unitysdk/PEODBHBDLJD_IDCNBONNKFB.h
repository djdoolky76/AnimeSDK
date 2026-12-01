#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PEODBHBDLJD_IDCNBONNKFB_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x116EB050)
#define PEODBHBDLJD_IDCNBONNKFB_CINLLDDBLAE_OFFSET UNITYSDK_OFFSET(0x116EB120)
#define PEODBHBDLJD_IDCNBONNKFB_EOFCHNENNOG_OFFSET UNITYSDK_OFFSET(0x116EB100)
#define PEODBHBDLJD_IDCNBONNKFB_GKECHAKALFJ_OFFSET UNITYSDK_OFFSET(0x116EB140)
#define PEODBHBDLJD_IDCNBONNKFB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x116EB060)
#define PEODBHBDLJD_IDCNBONNKFB_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x116EB110)
#define PEODBHBDLJD_IDCNBONNKFB_JAGHFMHHJCK_OFFSET UNITYSDK_OFFSET(0x116EB130)
#define PEODBHBDLJD_IDCNBONNKFB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x116EAF70)
#define PEODBHBDLJD_IDCNBONNKFB__CTOR_OFFSET UNITYSDK_OFFSET(0x116EB040)

inline static constexpr unsigned int PEODBHBDLJD_IDCNBONNKFB_TypeDefinitionIndex = 65500;

class PEODBHBDLJD_IDCNBONNKFB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* _OFGPJEKADJN_k__BackingField; // 0x18
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* _PMAFKCIEFBB_k__BackingField; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* _COJEHGGJCJP_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEODBHBDLJD_IDCNBONNKFB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PEODBHBDLJD_IDCNBONNKFB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + PEODBHBDLJD_IDCNBONNKFB_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PEODBHBDLJD_IDCNBONNKFB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void EOFCHNENNOG(::UnityEngine::UI::Extension::UIDynamicNumberLabel* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UIDynamicNumberLabel*))((::PBYTE)hIl2Cpp + PEODBHBDLJD_IDCNBONNKFB_EOFCHNENNOG_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::GameObject* IKEEEOJDOLH()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEODBHBDLJD_IDCNBONNKFB_IKEEEOJDOLH_OFFSET))(this);
	}

	::System::Void CINLLDDBLAE(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + PEODBHBDLJD_IDCNBONNKFB_CINLLDDBLAE_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UIDynamicNumberLabel* JAGHFMHHJCK()
	{
		return ((::UnityEngine::UI::Extension::UIDynamicNumberLabel*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEODBHBDLJD_IDCNBONNKFB_JAGHFMHHJCK_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* GKECHAKALFJ()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEODBHBDLJD_IDCNBONNKFB_GKECHAKALFJ_OFFSET))(this);
	}
};
