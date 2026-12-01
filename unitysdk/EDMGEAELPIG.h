#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EDMGEAELPIG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17CE0890)
#define EDMGEAELPIG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17CE0780)
#define EDMGEAELPIG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17CE04F0)
#define EDMGEAELPIG__CTOR_OFFSET UNITYSDK_OFFSET(0x17CE0880)

inline static constexpr unsigned int EDMGEAELPIG_TypeDefinitionIndex = 63432;

class EDMGEAELPIG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KBFCINBIECP; // 0x18
	::UnityEngine::RectTransform* GDJNDHLJCMD; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* PHALCMGPILO; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x30
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x38
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* LAHHJCMDICF; // 0x48
	::EBCLJGKEICM* MILKOOFAGAK; // 0x50
	::FBHGBBPGIDE* ANIEHCHCGAK; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* IICLMEPCLBC; // 0x60
	::UnityEngine::RectTransform* CBNNDHDMMBD; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* PFMINMLEDNH; // 0x70
	::UnityEngine::RectTransform* GJCCAJDLLJF; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDMGEAELPIG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EDMGEAELPIG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EDMGEAELPIG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDMGEAELPIG_OOMHGIGLFKE_OFFSET))(this);
	}
};
