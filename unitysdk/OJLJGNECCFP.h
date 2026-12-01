#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralActivityTagInfoWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define OJLJGNECCFP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C5BD500)
#define OJLJGNECCFP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C5BD470)
#define OJLJGNECCFP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C5BD2F0)
#define OJLJGNECCFP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5BD4F0)

inline static constexpr unsigned int OJLJGNECCFP_TypeDefinitionIndex = 83286;

class OJLJGNECCFP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NCFBNFIPOGB; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralActivityTagInfoWidgetController*>* HDLEFNLLKOD; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* PIKBEIIJOEB; // 0x28
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLJGNECCFP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OJLJGNECCFP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OJLJGNECCFP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLJGNECCFP_OOMHGIGLFKE_OFFSET))(this);
	}
};
