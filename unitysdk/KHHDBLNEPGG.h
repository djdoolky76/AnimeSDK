#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KHHDBLNEPGG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1813BC50)
#define KHHDBLNEPGG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1813BBC0)
#define KHHDBLNEPGG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1813BA40)
#define KHHDBLNEPGG__CTOR_OFFSET UNITYSDK_OFFSET(0x1813BC40)

inline static constexpr unsigned int KHHDBLNEPGG_TypeDefinitionIndex = 40339;

class KHHDBLNEPGG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MIGEJFFOLIJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* DJKFHHMLHMM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HCIGKGMBGAJ; // 0x28
	::EBCLJGKEICM* BKFJEFHIFNK; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHHDBLNEPGG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KHHDBLNEPGG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHHDBLNEPGG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KHHDBLNEPGG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
