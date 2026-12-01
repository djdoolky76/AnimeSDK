#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define JABHEAAICML_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14D7E9A0)
#define JABHEAAICML_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14D7E880)
#define JABHEAAICML_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14D7E5D0)
#define JABHEAAICML__CTOR_OFFSET UNITYSDK_OFFSET(0x14D7E990)

inline static constexpr unsigned int JABHEAAICML_TypeDefinitionIndex = 73523;

class JABHEAAICML : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* FEJCDDBCFMK; // 0x18
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* FDENMJAAEMM; // 0x28
	::JCDKDPFBJEG* IOLCAKHDHMB; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x38
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x40
	::UnityEngine::RectTransform* HFDFMCCHIFL; // 0x48
	::FBHGBBPGIDE* CMJDEFNLONA; // 0x50
	::UnityEngine::RectTransform* GFANNIFCJMA; // 0x58
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x60
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x68
	::UnityEngine::RectTransform* KNODAIMCANO; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JABHEAAICML__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JABHEAAICML_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JABHEAAICML_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JABHEAAICML_OOMHGIGLFKE_OFFSET))(this);
	}
};
