#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GMDBLNLECDN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16857630)
#define GMDBLNLECDN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16857520)
#define GMDBLNLECDN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x168572D0)
#define GMDBLNLECDN__CTOR_OFFSET UNITYSDK_OFFSET(0x16857620)

inline static constexpr unsigned int GMDBLNLECDN_TypeDefinitionIndex = 43297;

class GMDBLNLECDN : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* FGMNONNMPFJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* PCCDFBJOFMO; // 0x20
	::UnityEngine::GameObject* BBNNMINJHCA; // 0x28
	::EBCLJGKEICM* BKFJEFHIFNK; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* DKAPIDHMENN; // 0x38
	::UnityEngine::GameObject* CJEOGCDDKNJ; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* CFPDBOMKJJP; // 0x48
	::EBCLJGKEICM* KBMLICMFNJJ; // 0x50
	::UnityEngine::GameObject* PBJHFDENJDJ; // 0x58
	::UnityEngine::Transform* GKPLOLILHCO; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDBLNLECDN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GMDBLNLECDN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GMDBLNLECDN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDBLNLECDN_OOMHGIGLFKE_OFFSET))(this);
	}
};
