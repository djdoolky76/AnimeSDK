#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace MoleMole { class UIItemIconBtnSmallWidgetController; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define CEPNEOAIOON_DBHOJKGAMIH_OFFSET UNITYSDK_OFFSET(0x1B593A30)
#define CEPNEOAIOON_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B593CC0)
#define CEPNEOAIOON_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1B593B80)
#define CEPNEOAIOON_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B593740)
#define CEPNEOAIOON__CTOR_OFFSET UNITYSDK_OFFSET(0x1B593CB0)

inline static constexpr unsigned int CEPNEOAIOON_TypeDefinitionIndex = 61416;

class CEPNEOAIOON : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x18
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x20
	::MoleMole::MonoGamepadSelectable* HPDKGEODKNI; // 0x28
	::UnityEngine::RectTransform* GDDPHCODPOG; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* KBLJCDICGEA; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* NEOBHBBHLHE; // 0x40
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* EAOOHOMFGKG; // 0x48
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x50
	::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnSmallWidgetController*>* ADOBNIMPCCN; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x60
	::GAHFEIFNJIF_1<::System::Object*>* OILDEIBDHFL; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x70
	::MoleMole::UIGeneralButtonController* FFOPOENJIAJ; // 0x78
	::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnSmallWidgetController*>* BMLHIOLIFKD; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEPNEOAIOON__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CEPNEOAIOON_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CEPNEOAIOON_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEPNEOAIOON_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* DBHOJKGAMIH(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CEPNEOAIOON_DBHOJKGAMIH_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
