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

#define NEJPPAEPLEK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12072AE0)
#define NEJPPAEPLEK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12072960)
#define NEJPPAEPLEK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12072610)
#define NEJPPAEPLEK__CTOR_OFFSET UNITYSDK_OFFSET(0x12072AD0)

inline static constexpr unsigned int NEJPPAEPLEK_TypeDefinitionIndex = 42790;

class NEJPPAEPLEK : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* OOFICJCDGPN; // 0x18
	::FBHGBBPGIDE* LEGNNMOKOAM; // 0x20
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x28
	::UnityEngine::GameObject* NDMHCIHKCEB; // 0x30
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x38
	::UnityEngine::GameObject* FEJCDDBCFMK; // 0x40
	::FBHGBBPGIDE* AJNNGLHFPIN; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* LCOKBNEHLPE; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* LJONDJCLAON; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* FNHECGKONLC; // 0x60
	::UnityEngine::RectTransform* LHOPJFHLNCA; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* HPBCKCLLGBN; // 0x70
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* BDKGGPAEOAN; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* KIDLNHFMNJA; // 0x88
	::UnityEngine::RectTransform* KLEOGDAABCN; // 0x90
	::EBCLJGKEICM* OGKOCAIHLHL; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* HGJIFHKLBFO; // 0xA0
	::FBHGBBPGIDE* FIKFMAHJFEJ; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEJPPAEPLEK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NEJPPAEPLEK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEJPPAEPLEK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NEJPPAEPLEK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
