#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class UIControllerExtensionData;
class UIDragComponent;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class SmoothMask; }

#define LFHFNBAIEHO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x183C6D00)
#define LFHFNBAIEHO_JEGKCMDJKHB_OFFSET UNITYSDK_OFFSET(0x183C6C60)
#define LFHFNBAIEHO_MIHLBEEIKME_OFFSET UNITYSDK_OFFSET(0x183C6BE0)
#define LFHFNBAIEHO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x183C6A40)
#define LFHFNBAIEHO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x183C6750)
#define LFHFNBAIEHO__CTOR_OFFSET UNITYSDK_OFFSET(0x183C6C50)

inline static constexpr unsigned int LFHFNBAIEHO_TypeDefinitionIndex = 48969;

class LFHFNBAIEHO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* ANKDCCCAFAK; // 0x18
	::UnityEngine::GameObject* KJLDJJABKFO; // 0x20
	::UnityEngine::GameObject* ECEENNLOMEP; // 0x28
	::UIControllerExtensionData* NHDDFFONOJC; // 0x30
	::UnityEngine::UI::SmoothMask* EMKJLIHMJAN; // 0x38
	::UIDragComponent* BJJFLLOAHCH; // 0x40
	::FBHGBBPGIDE* OLBFBFIDHCC; // 0x48
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x50
	::UnityEngine::GameObject* KGGALMIAIFH; // 0x58
	::FBHGBBPGIDE* BNDIBANOFHO; // 0x60
	::FBHGBBPGIDE* EFGHMONFPHJ; // 0x68
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x70
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x78
	::FBHGBBPGIDE* LFFPJGKPLJF; // 0x80
	::FBHGBBPGIDE* NPBNLKEHPNL; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHFNBAIEHO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LFHFNBAIEHO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Boolean MIHLBEEIKME(::MoleMole::UIControlCollection* MEGAAJPIGIE, ::LMFCMMCLHCM* JNENDHHADDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + LFHFNBAIEHO_MIHLBEEIKME_OFFSET))(this, MEGAAJPIGIE, JNENDHHADDN);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHFNBAIEHO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Boolean JEGKCMDJKHB(::MoleMole::UIControlCollection* JHCNJMPAMGC, ::LMFCMMCLHCM* HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + LFHFNBAIEHO_JEGKCMDJKHB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LFHFNBAIEHO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
