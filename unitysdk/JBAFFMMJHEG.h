#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JBAFFMMJHEG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x160C3890)
#define JBAFFMMJHEG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x160C37C0)
#define JBAFFMMJHEG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x160C3530)
#define JBAFFMMJHEG__CTOR_OFFSET UNITYSDK_OFFSET(0x160C3880)

inline static constexpr unsigned int JBAFFMMJHEG_TypeDefinitionIndex = 53758;

class JBAFFMMJHEG : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* NDCJGCMELPB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* PIDEIAKMILO; // 0x20
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x28
	::UnityEngine::CanvasGroup* CBEKBEBOENL; // 0x30
	::UnityEngine::GameObject* BBKAPMMMHJE; // 0x38
	::UnityEngine::GameObject* KNJBDBPHCMJ; // 0x40
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* DPPOLLEALNN; // 0x50
	::UnityEngine::GameObject* PALDKHJJJNE; // 0x58
	::EBCLJGKEICM* CNMBCIEJBDM; // 0x60
	::UnityEngine::GameObject* IDJJIEKGJGC; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBAFFMMJHEG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JBAFFMMJHEG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBAFFMMJHEG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JBAFFMMJHEG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
