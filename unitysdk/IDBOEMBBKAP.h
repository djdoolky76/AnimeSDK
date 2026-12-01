#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IDBOEMBBKAP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x155FAEE0)
#define IDBOEMBBKAP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x155FAE50)
#define IDBOEMBBKAP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x155FACD0)
#define IDBOEMBBKAP__CTOR_OFFSET UNITYSDK_OFFSET(0x155FAED0)

inline static constexpr unsigned int IDBOEMBBKAP_TypeDefinitionIndex = 96556;

class IDBOEMBBKAP : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JPIMOFEDALN; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MEDMHBIFBIL; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* LMICPPFJIKH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDBOEMBBKAP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IDBOEMBBKAP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDBOEMBBKAP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IDBOEMBBKAP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
