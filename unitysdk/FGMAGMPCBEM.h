#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUIAnimCell;
class MonoUIRallyRowParam;
class MonoUITableScrollV2;
class UIMainStoryParam;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define FGMAGMPCBEM_HBGBFIGKNEA_OFFSET UNITYSDK_OFFSET(0x17753F00)
#define FGMAGMPCBEM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17754200)
#define FGMAGMPCBEM_KMLBENEIHEL_OFFSET UNITYSDK_OFFSET(0x17753DB0)
#define FGMAGMPCBEM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x177540E0)
#define FGMAGMPCBEM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x177539D0)
#define FGMAGMPCBEM__CTOR_OFFSET UNITYSDK_OFFSET(0x177541F0)

inline static constexpr unsigned int FGMAGMPCBEM_TypeDefinitionIndex = 92664;

class FGMAGMPCBEM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* DKAPIDHMENN; // 0x18
	::UIMainStoryParam* ELGBPCMEINF; // 0x20
	::UnityEngine::Animation* FBGMBLFJOIF; // 0x28
	::MonoUIAnimCell* HEFMBELLLDB; // 0x30
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x38
	::UnityEngine::Transform* HCEHGMLFIBD; // 0x40
	::UnityEngine::Transform* KLJFCEIHNFG; // 0x48
	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* FNIJMJFLGMF; // 0x50
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* NNMGKCKLNBN; // 0x58
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x60
	::UnityEngine::UI::Extension::UITimeWidget* FBMODNJHCJP; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x70
	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* ILHLOAFCLLJ; // 0x78
	::MonoUIRallyRowParam* FFDKKIGDPKC; // 0x80
	::UnityEngine::GameObject* GAAFMDBEAKN; // 0x88
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x90
	::UnityEngine::RectTransform* INIIAEGKFKD; // 0x98
	::UnityEngine::Transform* PAHMMOMNIFE; // 0xA0
	::UnityEngine::RectTransform* ABHLEODPEKP; // 0xA8
	::UnityEngine::GameObject* PCBAJINJLIK; // 0xB0
	::UnityEngine::UI::Text* AIPAKCGOHDC; // 0xB8
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0xC0
	::EBCLJGKEICM* LCFMKFKKGOE; // 0xC8
	::UnityEngine::GameObject* KMPPKHPBMEB; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGMAGMPCBEM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FGMAGMPCBEM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* KMLBENEIHEL(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Transform*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FGMAGMPCBEM_KMLBENEIHEL_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGMAGMPCBEM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* HBGBFIGKNEA(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FBHGBBPGIDE*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FGMAGMPCBEM_HBGBFIGKNEA_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FGMAGMPCBEM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
