#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralToggleWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define IFIBCANABNI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C74E060)
#define IFIBCANABNI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C74DF20)
#define IFIBCANABNI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C74DCE0)
#define IFIBCANABNI__CTOR_OFFSET UNITYSDK_OFFSET(0x1C74E050)

inline static constexpr unsigned int IFIBCANABNI_TypeDefinitionIndex = 82292;

class IFIBCANABNI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x18
	::EBCLJGKEICM* CNMBCIEJBDM; // 0x20
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x28
	::EBCLJGKEICM* IONDFHEJMDK; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x40
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* BKFJEFHIFNK; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* KNEIMOJODAK; // 0x50
	::UnityEngine::RectTransform* PCMLGACGJBD; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIBCANABNI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IFIBCANABNI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIBCANABNI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IFIBCANABNI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
