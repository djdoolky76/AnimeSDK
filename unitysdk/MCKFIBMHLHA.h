#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }
template <typename T> class GAHFEIFNJIF_1;

#define MCKFIBMHLHA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15A5EB60)
#define MCKFIBMHLHA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15A5EA60)
#define MCKFIBMHLHA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15A5E800)
#define MCKFIBMHLHA__CTOR_OFFSET UNITYSDK_OFFSET(0x15A5EB50)

inline static constexpr unsigned int MCKFIBMHLHA_TypeDefinitionIndex = 94985;

class MCKFIBMHLHA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x18
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x28
	::UnityEngine::RectTransform* AJCMMFNGNHG; // 0x30
	::FBHGBBPGIDE* AOFCNGGPPNE; // 0x38
	::UnityEngine::UI::Extension::UITabButton* BMKDGDELMDB; // 0x40
	::FBHGBBPGIDE* DPCDAFOCDOJ; // 0x48
	::GAHFEIFNJIF_1<::System::Object*>* KKNENPOHNIM; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* PNMFFBLGJPO; // 0x58
	::UnityEngine::RectTransform* PMEMCLNHDJD; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCKFIBMHLHA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MCKFIBMHLHA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCKFIBMHLHA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MCKFIBMHLHA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
