#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CJPEHAOBNKH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1961B1A0)
#define CJPEHAOBNKH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1961B060)
#define CJPEHAOBNKH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1961AE10)
#define CJPEHAOBNKH__CTOR_OFFSET UNITYSDK_OFFSET(0x1961B190)

inline static constexpr unsigned int CJPEHAOBNKH_TypeDefinitionIndex = 67352;

class CJPEHAOBNKH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x18
	::FBHGBBPGIDE* DENONNCELMM; // 0x20
	::UnityEngine::GameObject* GAAFMDBEAKN; // 0x28
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x30
	::UnityEngine::GameObject* GNKOMIEMKDG; // 0x38
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x40
	::EBCLJGKEICM* JEPIHMJENMC; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x50
	::FBHGBBPGIDE* GBBPLCNAJFP; // 0x58
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJPEHAOBNKH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CJPEHAOBNKH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CJPEHAOBNKH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJPEHAOBNKH_OOMHGIGLFKE_OFFSET))(this);
	}
};
