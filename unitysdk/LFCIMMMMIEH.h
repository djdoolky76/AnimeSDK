#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define LFCIMMMMIEH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13F31640)
#define LFCIMMMMIEH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13F31540)
#define LFCIMMMMIEH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13F312B0)
#define LFCIMMMMIEH__CTOR_OFFSET UNITYSDK_OFFSET(0x13F31630)

inline static constexpr unsigned int LFCIMMMMIEH_TypeDefinitionIndex = 52173;

class LFCIMMMMIEH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MFDLADABLID; // 0x18
	::UnityEngine::RectTransform* INIIAEGKFKD; // 0x20
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* FEHMLPCIDGA; // 0x30
	::FBHGBBPGIDE* PAJFIBDFCFJ; // 0x38
	::EBCLJGKEICM* ABMLHIKLDJG; // 0x40
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x48
	::UnityEngine::RectTransform* BLMFECLKKOJ; // 0x50
	::EBCLJGKEICM* KMPPKHPBMEB; // 0x58
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x60
	::UnityEngine::RectTransform* PEGAGLPCGCD; // 0x68
	::UnityEngine::RectTransform* JKFOIGCIODM; // 0x70
	::UnityEngine::RectTransform* EEDOLGGBINM; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCIMMMMIEH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LFCIMMMMIEH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCIMMMMIEH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LFCIMMMMIEH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
