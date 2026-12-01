#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define CFJMBFIDELC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1849EC30)
#define CFJMBFIDELC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1849EBA0)
#define CFJMBFIDELC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1849EA00)
#define CFJMBFIDELC__CTOR_OFFSET UNITYSDK_OFFSET(0x1849EC20)

inline static constexpr unsigned int CFJMBFIDELC_TypeDefinitionIndex = 61104;

class CFJMBFIDELC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* ODDBICCIJFO; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* CJKBODDJJCK; // 0x28
	::UnityEngine::RectTransform* LJAHKIJEKLA; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJMBFIDELC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CFJMBFIDELC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJMBFIDELC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CFJMBFIDELC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
