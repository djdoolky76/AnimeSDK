#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralIconCardRarityWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define DOLCIGEDJMK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19A29710)
#define DOLCIGEDJMK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19A295D0)
#define DOLCIGEDJMK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19A29320)
#define DOLCIGEDJMK__CTOR_OFFSET UNITYSDK_OFFSET(0x19A29700)

inline static constexpr unsigned int DOLCIGEDJMK_TypeDefinitionIndex = 89540;

class DOLCIGEDJMK : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* NNMGKCKLNBN; // 0x18
	::UnityEngine::GameObject* HGMFAIJPGNH; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::UnityEngine::GameObject* GKHMCFPGMBK; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* PDFOCMPCFGM; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralIconCardRarityWidgetController*>* AHCMIFLIAOM; // 0x40
	::EBCLJGKEICM* ABMLHIKLDJG; // 0x48
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x50
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x58
	::UnityEngine::GameObject* ABHLEODPEKP; // 0x60
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOLCIGEDJMK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DOLCIGEDJMK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOLCIGEDJMK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DOLCIGEDJMK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
