#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class ImgTextParserBase; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OFPKKBLIJLL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x195717C0)
#define OFPKKBLIJLL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19571710)
#define OFPKKBLIJLL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19571530)
#define OFPKKBLIJLL__CTOR_OFFSET UNITYSDK_OFFSET(0x195717B0)

inline static constexpr unsigned int OFPKKBLIJLL_TypeDefinitionIndex = 63554;

class OFPKKBLIJLL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* CAAGMAOAFPJ; // 0x18
	::UnityEngine::RectTransform* MJKJPOJCOKJ; // 0x20
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x28
	::MoleMole::ImgTextParserBase* HBECBIHICJP; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* APGCACNJBEK; // 0x38
	::FBHGBBPGIDE* HIAKOPMLMOH; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPKKBLIJLL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OFPKKBLIJLL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPKKBLIJLL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OFPKKBLIJLL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
