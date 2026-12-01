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

#define LBJEHDHHKAA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13F27950)
#define LBJEHDHHKAA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13F277F0)
#define LBJEHDHHKAA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13F274C0)
#define LBJEHDHHKAA__CTOR_OFFSET UNITYSDK_OFFSET(0x13F27940)

inline static constexpr unsigned int LBJEHDHHKAA_TypeDefinitionIndex = 91344;

class LBJEHDHHKAA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* LJONDJCLAON; // 0x18
	::FBHGBBPGIDE* OOFICJCDGPN; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HGJIFHKLBFO; // 0x28
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* KIDLNHFMNJA; // 0x38
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x40
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x48
	::FBHGBBPGIDE* FIKFMAHJFEJ; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* FNHECGKONLC; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* LCOKBNEHLPE; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* HPBCKCLLGBN; // 0x68
	::UnityEngine::RectTransform* KLEOGDAABCN; // 0x70
	::FBHGBBPGIDE* LEGNNMOKOAM; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* BDKGGPAEOAN; // 0x80
	::UnityEngine::RectTransform* LHOPJFHLNCA; // 0x88
	::UnityEngine::GameObject* NDMHCIHKCEB; // 0x90
	::EBCLJGKEICM* OGKOCAIHLHL; // 0x98
	::UnityEngine::GameObject* FEJCDDBCFMK; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBJEHDHHKAA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LBJEHDHHKAA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBJEHDHHKAA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LBJEHDHHKAA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
