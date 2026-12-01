#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FEJAFCDOJKG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19866C90)
#define FEJAFCDOJKG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19866B80)
#define FEJAFCDOJKG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19866950)
#define FEJAFCDOJKG__CTOR_OFFSET UNITYSDK_OFFSET(0x19866C80)

inline static constexpr unsigned int FEJAFCDOJKG_TypeDefinitionIndex = 72975;

class FEJAFCDOJKG : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* ACHJPIDJHIE; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* LKCGMMAOHMN; // 0x30
	::UnityEngine::RectTransform* HNMMGKMLPGK; // 0x38
	::FBHGBBPGIDE* BELADGPACOJ; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* PNJAEEEEMJP; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* LHODJLBNNCM; // 0x50
	::UnityEngine::GameObject* DNFOCEKAMFO; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEJAFCDOJKG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FEJAFCDOJKG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEJAFCDOJKG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FEJAFCDOJKG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
