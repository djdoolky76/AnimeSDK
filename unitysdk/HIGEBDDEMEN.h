#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HIGEBDDEMEN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13A58EF0)
#define HIGEBDDEMEN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13A58D40)
#define HIGEBDDEMEN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13A589C0)
#define HIGEBDDEMEN__CTOR_OFFSET UNITYSDK_OFFSET(0x13A58EE0)

inline static constexpr unsigned int HIGEBDDEMEN_TypeDefinitionIndex = 51387;

class HIGEBDDEMEN : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* PCMPLHFFPKP; // 0x18
	::UnityEngine::Animation* GCNHFDDHOBE; // 0x20
	::EBCLJGKEICM* ICFLMENDOHN; // 0x28
	::UnityEngine::RectTransform* DLHLPEGLHKI; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* AFEKBJMKHLP; // 0x38
	::EBCLJGKEICM* LDPHNALBEGN; // 0x40
	::EBCLJGKEICM* JHBMDLNNABN; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* OKNGMBIGIAC; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* BJNGNNIFAEB; // 0x58
	::UnityEngine::Transform* GHLLILLPCIC; // 0x60
	::UnityEngine::Animation* NENAKEFNIAO; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* FDNHCPDFOOK; // 0x70
	::UnityEngine::RectTransform* PMBEENMNEMN; // 0x78
	::EBCLJGKEICM* GMHHHKEMHFD; // 0x80
	::EBCLJGKEICM* INMIOFOMLKG; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* CBEFBEMHEPE; // 0x90
	::EBCLJGKEICM* LJNJLBAILFO; // 0x98
	::MoleMole::NotificationBadge* AJCMMFNGNHG; // 0xA0
	::UnityEngine::Animation* FOAEBJICAAM; // 0xA8
	::MoleMole::MonoGamepadModule* GMBGCBBCDDA; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIGEBDDEMEN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HIGEBDDEMEN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HIGEBDDEMEN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIGEBDDEMEN_OOMHGIGLFKE_OFFSET))(this);
	}
};
