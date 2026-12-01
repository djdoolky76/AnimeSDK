#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class RawImage; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ALADCGMJNMC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1651E740)
#define ALADCGMJNMC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1651E600)
#define ALADCGMJNMC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1651E360)
#define ALADCGMJNMC__CTOR_OFFSET UNITYSDK_OFFSET(0x1651E730)

inline static constexpr unsigned int ALADCGMJNMC_TypeDefinitionIndex = 72563;

class ALADCGMJNMC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* KCPIFFCJFFK; // 0x18
	::EBCLJGKEICM* NDLPCMLGHAN; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::UnityEngine::GameObject* AJGOODFOPEA; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* CNLJKEEPKFM; // 0x38
	::UnityEngine::GameObject* PAPOILFJLKF; // 0x40
	::UnityEngine::UI::RawImage* ICGFAKANGOP; // 0x48
	::FBHGBBPGIDE* NOPMKCIDLOM; // 0x50
	::UnityEngine::GameObject* EGBNOIFMIHK; // 0x58
	::EBCLJGKEICM* NBKBIDLIMLF; // 0x60
	::UnityEngine::GameObject* ANDBBMLMMNK; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* GHOKNLCDGIE; // 0x70
	::MonoUITableScrollV2* MFKOEAMLJNB; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALADCGMJNMC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ALADCGMJNMC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALADCGMJNMC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ALADCGMJNMC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
