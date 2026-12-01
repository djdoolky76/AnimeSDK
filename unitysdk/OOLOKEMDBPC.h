#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OOLOKEMDBPC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C5D4DD0)
#define OOLOKEMDBPC_JEGKCMDJKHB_OFFSET UNITYSDK_OFFSET(0x1C5D4D30)
#define OOLOKEMDBPC_MIHLBEEIKME_OFFSET UNITYSDK_OFFSET(0x1C5D4C90)
#define OOLOKEMDBPC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C5D4BA0)
#define OOLOKEMDBPC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C5D49E0)
#define OOLOKEMDBPC__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5D4D20)

inline static constexpr unsigned int OOLOKEMDBPC_TypeDefinitionIndex = 76820;

class OOLOKEMDBPC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* IHJOCGMLIHA; // 0x18
	::UnityEngine::GameObject* PAHMMOMNIFE; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HOGDCKKPMBC; // 0x28
	::UnityEngine::GameObject* HKBKKHFNCOD; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* CPBGMNGDMGK; // 0x38
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x40
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x48
	::UnityEngine::GameObject* GNKOMIEMKDG; // 0x50
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x58
	::FBHGBBPGIDE* MNMAIOCOFGM; // 0x60
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x78
	::EBCLJGKEICM* CAKNGPCFBKE; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x88
	::EBCLJGKEICM* BEFEMMOBFIB; // 0x90
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOLOKEMDBPC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OOLOKEMDBPC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Boolean MIHLBEEIKME(::MoleMole::UIControlCollection* MEGAAJPIGIE, ::LMFCMMCLHCM* JNENDHHADDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + OOLOKEMDBPC_MIHLBEEIKME_OFFSET))(this, MEGAAJPIGIE, JNENDHHADDN);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOLOKEMDBPC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Boolean JEGKCMDJKHB(::MoleMole::UIControlCollection* JHCNJMPAMGC, ::LMFCMMCLHCM* HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + OOLOKEMDBPC_JEGKCMDJKHB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OOLOKEMDBPC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
