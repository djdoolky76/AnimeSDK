#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define IEMEFIDDNIG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x155FF670)
#define IEMEFIDDNIG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x155FF5E0)
#define IEMEFIDDNIG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x155FF440)
#define IEMEFIDDNIG__CTOR_OFFSET UNITYSDK_OFFSET(0x155FF660)

inline static constexpr unsigned int IEMEFIDDNIG_TypeDefinitionIndex = 62223;

class IEMEFIDDNIG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* AJCMMFNGNHG; // 0x18
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x28
	::UnityEngine::UI::Extension::UITabButton* DBJPHINPMHJ; // 0x30
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEMEFIDDNIG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEMEFIDDNIG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEMEFIDDNIG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEMEFIDDNIG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
