#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IIBLIFKDAFE_BFPLLDGOLLG_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x21756AA0)
#define IIBLIFKDAFE_BFPLLDGOLLG_HGECHAGOGJA_OFFSET UNITYSDK_OFFSET(0x21756AC0)
#define IIBLIFKDAFE_BFPLLDGOLLG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x217569D0)
#define IIBLIFKDAFE_BFPLLDGOLLG_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x21756AB0)
#define IIBLIFKDAFE_BFPLLDGOLLG_LAGGGACDHKD_OFFSET UNITYSDK_OFFSET(0x21756A70)
#define IIBLIFKDAFE_BFPLLDGOLLG_LNIBOKMGPHN_OFFSET UNITYSDK_OFFSET(0x21756A90)
#define IIBLIFKDAFE_BFPLLDGOLLG_MFPDHKIAIJL_OFFSET UNITYSDK_OFFSET(0x21756A80)
#define IIBLIFKDAFE_BFPLLDGOLLG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x217568C0)
#define IIBLIFKDAFE_BFPLLDGOLLG__CTOR_OFFSET UNITYSDK_OFFSET(0x217569C0)

inline static constexpr unsigned int IIBLIFKDAFE_BFPLLDGOLLG_TypeDefinitionIndex = 99034;

class IIBLIFKDAFE_BFPLLDGOLLG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* _OFGPJEKADJN_k__BackingField; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* _HKDBKBFECMP_k__BackingField; // 0x20
	::JCDKDPFBJEG* _DBELCPKMMOJ_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIBLIFKDAFE_BFPLLDGOLLG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IIBLIFKDAFE_BFPLLDGOLLG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IIBLIFKDAFE_BFPLLDGOLLG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void LAGGGACDHKD(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + IIBLIFKDAFE_BFPLLDGOLLG_LAGGGACDHKD_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MFPDHKIAIJL()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIBLIFKDAFE_BFPLLDGOLLG_MFPDHKIAIJL_OFFSET))(this);
	}

	::JCDKDPFBJEG* LNIBOKMGPHN()
	{
		return ((::JCDKDPFBJEG*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIBLIFKDAFE_BFPLLDGOLLG_LNIBOKMGPHN_OFFSET))(this);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + IIBLIFKDAFE_BFPLLDGOLLG_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::GameObject* IKEEEOJDOLH()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIBLIFKDAFE_BFPLLDGOLLG_IKEEEOJDOLH_OFFSET))(this);
	}

	::System::Void HGECHAGOGJA(::JCDKDPFBJEG* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::JCDKDPFBJEG*))((::PBYTE)hIl2Cpp + IIBLIFKDAFE_BFPLLDGOLLG_HGECHAGOGJA_OFFSET))(this, HNKPIJBBEMN);
	}
};
