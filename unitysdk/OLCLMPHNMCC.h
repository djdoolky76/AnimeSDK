#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralBottomRewardInfoWidgetController; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define OLCLMPHNMCC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14D4EE40)
#define OLCLMPHNMCC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14D4ED20)
#define OLCLMPHNMCC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14D4EA00)
#define OLCLMPHNMCC__CTOR_OFFSET UNITYSDK_OFFSET(0x14D4EE30)

inline static constexpr unsigned int OLCLMPHNMCC_TypeDefinitionIndex = 88946;

class OLCLMPHNMCC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* ALICOMFMEBM; // 0x18
	::EBCLJGKEICM* ADIJDPJMPPM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* DEOAMJHKHGB; // 0x28
	::UnityEngine::RectTransform* AHNIHNFHGHA; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x38
	::UnityEngine::RectTransform* LNMBKBBDJDA; // 0x40
	::EBCLJGKEICM* LJNJLBAILFO; // 0x48
	::UnityEngine::CanvasGroup* NJBNPBKGHIJ; // 0x50
	::UnityEngine::RectTransform* MFNLPJGDOOO; // 0x58
	::UnityEngine::RectTransform* LJIIAEIGBLH; // 0x60
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralBottomRewardInfoWidgetController*>* GIFLMMGIKLH; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* FDPLPOHGALL; // 0x70
	::EBCLJGKEICM* BMIAEBDLBPM; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x80
	::UnityEngine::RectTransform* DKJEDMEMENE; // 0x88
	::MonoUITableScrollV2* EONHANMDEOD; // 0x90
	::EBCLJGKEICM* DMHDIHINKKA; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCLMPHNMCC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OLCLMPHNMCC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OLCLMPHNMCC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCLMPHNMCC_OOMHGIGLFKE_OFFSET))(this);
	}
};
