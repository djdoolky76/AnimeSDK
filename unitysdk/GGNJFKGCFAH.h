#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUIAnimCell;
class UIMainStoryParam;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }

#define GGNJFKGCFAH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13A0A0F0)
#define GGNJFKGCFAH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13A0A000)
#define GGNJFKGCFAH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13A09D60)
#define GGNJFKGCFAH__CTOR_OFFSET UNITYSDK_OFFSET(0x13A0A0E0)

inline static constexpr unsigned int GGNJFKGCFAH_TypeDefinitionIndex = 71960;

class GGNJFKGCFAH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x18
	::UnityEngine::UI::Text* AIPAKCGOHDC; // 0x20
	::UnityEngine::GameObject* GAAFMDBEAKN; // 0x28
	::UnityEngine::GameObject* MDIKGKKLAAO; // 0x30
	::UnityEngine::UI::Text* DKAPIDHMENN; // 0x38
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x40
	::MonoUIAnimCell* HEFMBELLLDB; // 0x48
	::UnityEngine::GameObject* EKJJLEKDHNL; // 0x50
	::FBHGBBPGIDE* CPHJDGHGLKC; // 0x58
	::UnityEngine::GameObject* ACIGMBIDJLI; // 0x60
	::UIMainStoryParam* ELGBPCMEINF; // 0x68
	::UnityEngine::Animation* FBGMBLFJOIF; // 0x70
	::UnityEngine::UI::Text* NGPODGLHJCJ; // 0x78
	::UnityEngine::GameObject* IPOJLKGLBGH; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGNJFKGCFAH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GGNJFKGCFAH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GGNJFKGCFAH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGNJFKGCFAH_OOMHGIGLFKE_OFFSET))(this);
	}
};
