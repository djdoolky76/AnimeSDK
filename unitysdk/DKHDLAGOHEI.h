#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DKHDLAGOHEI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16FC0E00)
#define DKHDLAGOHEI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16FC0D30)
#define DKHDLAGOHEI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16FC0B50)
#define DKHDLAGOHEI__CTOR_OFFSET UNITYSDK_OFFSET(0x16FC0DF0)

inline static constexpr unsigned int DKHDLAGOHEI_TypeDefinitionIndex = 67215;

class DKHDLAGOHEI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* GAEGCLOEMAF; // 0x18
	::UnityEngine::UI::Text* ICOMPHHPADM; // 0x20
	::EBCLJGKEICM* BCNODCMCKGM; // 0x28
	::UnityEngine::Transform* KHHPOKFINDL; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* BECMKJJPOKM; // 0x38
	::UnityEngine::Transform* FKJACPEMBGP; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* LBNPBAHHBJI; // 0x48
	::UnityEngine::GameObject* NDJKJGFOGKA; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKHDLAGOHEI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DKHDLAGOHEI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKHDLAGOHEI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DKHDLAGOHEI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
