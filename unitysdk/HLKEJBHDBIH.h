#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define HLKEJBHDBIH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18B1B170)
#define HLKEJBHDBIH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18B1B0E0)
#define HLKEJBHDBIH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18B1AF30)
#define HLKEJBHDBIH__CTOR_OFFSET UNITYSDK_OFFSET(0x18B1B160)

inline static constexpr unsigned int HLKEJBHDBIH_TypeDefinitionIndex = 83693;

class HLKEJBHDBIH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* CMFFIJCNOAA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* IJNEBBAHLFA; // 0x20
	::UnityEngine::RectTransform* CCHNIEFCNIH; // 0x28
	::MoleMole::UIGeneralButtonController* IONDFHEJMDK; // 0x30
	::UnityEngine::UI::Extension::UITimeWidget* MPEKADIGPMO; // 0x38
	::MoleMole::MonoGamepadCustomList* OKFECDNKLHA; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* NLFBCKPAHFB; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* PNBFOHMKPJI; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLKEJBHDBIH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HLKEJBHDBIH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLKEJBHDBIH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HLKEJBHDBIH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
