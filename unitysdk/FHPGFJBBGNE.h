#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole::Config { class UIAchievementAnimConfig; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FHPGFJBBGNE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17ECC1E0)
#define FHPGFJBBGNE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17ECC130)
#define FHPGFJBBGNE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17ECBE90)
#define FHPGFJBBGNE__CTOR_OFFSET UNITYSDK_OFFSET(0x17ECC1D0)

inline static constexpr unsigned int FHPGFJBBGNE_TypeDefinitionIndex = 59328;

class FHPGFJBBGNE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x18
	::EBCLJGKEICM* PEGHNLBIAMO; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* KKCHIBCMJOM; // 0x28
	::JCDKDPFBJEG* NNMGKCKLNBN; // 0x30
	::UnityEngine::RectTransform* AGFBALDLKAG; // 0x38
	::UnityEngine::RectTransform* ABKLIBJMGOM; // 0x40
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x48
	::UnityEngine::RectTransform* BKEEGACCCGE; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x58
	::MoleMole::Config::UIAchievementAnimConfig* KDBONEBICDI; // 0x60
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x68
	::UnityEngine::GameObject* FBPHMFJDNAA; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHPGFJBBGNE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FHPGFJBBGNE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHPGFJBBGNE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FHPGFJBBGNE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
