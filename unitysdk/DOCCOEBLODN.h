#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIItemIconBtnWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define DOCCOEBLODN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12EF5F50)
#define DOCCOEBLODN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12EF5D80)
#define DOCCOEBLODN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12EF5A00)
#define DOCCOEBLODN__CTOR_OFFSET UNITYSDK_OFFSET(0x12EF5F40)

inline static constexpr unsigned int DOCCOEBLODN_TypeDefinitionIndex = 76061;

class DOCCOEBLODN : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* BPEDIHBAJAC; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* GDLFIFHJJEM; // 0x20
	::EBCLJGKEICM* EPCPLLIGBIK; // 0x28
	::UnityEngine::UI::Text* KPPBDOEDEKF; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnWidgetController*>* ACGKDOLPKBK; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* APKFKKIEAEN; // 0x40
	::EBCLJGKEICM* PGALCGEAKLE; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnWidgetController*>* FLEKHPNOFNA; // 0x50
	::FBHGBBPGIDE* DAPDPMPJBOC; // 0x58
	::UnityEngine::GameObject* PCMLGACGJBD; // 0x60
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* LJIAJLGLBID; // 0x70
	::EBCLJGKEICM* KIEHFBJHOBL; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* MLLJCEELIDA; // 0x80
	::EBCLJGKEICM* FAABEHPDLLC; // 0x88
	::UnityEngine::RectTransform* BBGHMDHMNOF; // 0x90
	::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnWidgetController*>* GNJBHIFPOFH; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOCCOEBLODN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DOCCOEBLODN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOCCOEBLODN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DOCCOEBLODN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
