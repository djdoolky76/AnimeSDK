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

#define MPKJHIFPOIB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1256FD60)
#define MPKJHIFPOIB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1256FC10)
#define MPKJHIFPOIB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1256F8C0)
#define MPKJHIFPOIB__CTOR_OFFSET UNITYSDK_OFFSET(0x1256FD50)

inline static constexpr unsigned int MPKJHIFPOIB_TypeDefinitionIndex = 55131;

class MPKJHIFPOIB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* FNHECGKONLC; // 0x18
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x20
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x28
	::FBHGBBPGIDE* FIKFMAHJFEJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* LCOKBNEHLPE; // 0x38
	::UnityEngine::GameObject* FEJCDDBCFMK; // 0x40
	::UnityEngine::RectTransform* KLEOGDAABCN; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* BDKGGPAEOAN; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* KIDLNHFMNJA; // 0x58
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* HGJIFHKLBFO; // 0x68
	::UnityEngine::RectTransform* LHOPJFHLNCA; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* HPBCKCLLGBN; // 0x78
	::FBHGBBPGIDE* OOFICJCDGPN; // 0x80
	::FBHGBBPGIDE* LEGNNMOKOAM; // 0x88
	::FBHGBBPGIDE* AJNNGLHFPIN; // 0x90
	::UnityEngine::GameObject* NDMHCIHKCEB; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* LJONDJCLAON; // 0xA0
	::EBCLJGKEICM* OGKOCAIHLHL; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPKJHIFPOIB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MPKJHIFPOIB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MPKJHIFPOIB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPKJHIFPOIB_OOMHGIGLFKE_OFFSET))(this);
	}
};
