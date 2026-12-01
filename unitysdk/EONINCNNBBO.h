#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class UIMainStoryParam;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EONINCNNBBO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x171AFF20)
#define EONINCNNBBO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x171AFE30)
#define EONINCNNBBO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x171AFB40)
#define EONINCNNBBO__CTOR_OFFSET UNITYSDK_OFFSET(0x171AFF10)

inline static constexpr unsigned int EONINCNNBBO_TypeDefinitionIndex = 46858;

class EONINCNNBBO : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* CPHJDGHGLKC; // 0x18
	::UnityEngine::UI::Text* AIPAKCGOHDC; // 0x20
	::UnityEngine::GameObject* KLJFCEIHNFG; // 0x28
	::UnityEngine::GameObject* PAHMMOMNIFE; // 0x30
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x38
	::UnityEngine::GameObject* NNMGKCKLNBN; // 0x40
	::UnityEngine::UI::Text* NGPODGLHJCJ; // 0x48
	::UnityEngine::GameObject* IPOJLKGLBGH; // 0x50
	::UnityEngine::GameObject* MDIKGKKLAAO; // 0x58
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x60
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x68
	::UIMainStoryParam* ELGBPCMEINF; // 0x70
	::UnityEngine::GameObject* KMPPKHPBMEB; // 0x78
	::UnityEngine::GameObject* GAAFMDBEAKN; // 0x80
	::UnityEngine::Transform* OLPGPGONMNH; // 0x88
	::UnityEngine::Animation* FBGMBLFJOIF; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* DKAPIDHMENN; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EONINCNNBBO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EONINCNNBBO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EONINCNNBBO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EONINCNNBBO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
