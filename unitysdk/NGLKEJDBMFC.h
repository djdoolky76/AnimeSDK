#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NGLKEJDBMFC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14EB2300)
#define NGLKEJDBMFC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14EB2200)
#define NGLKEJDBMFC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14EB1F30)
#define NGLKEJDBMFC__CTOR_OFFSET UNITYSDK_OFFSET(0x14EB22F0)

inline static constexpr unsigned int NGLKEJDBMFC_TypeDefinitionIndex = 65807;

class NGLKEJDBMFC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* DPCDAFOCDOJ; // 0x18
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x20
	::UnityEngine::RectTransform* JKCLIINFHMH; // 0x28
	::UnityEngine::RectTransform* MLIMPHOBJJH; // 0x30
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x38
	::FBHGBBPGIDE* CMJDEFNLONA; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x48
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x50
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* ADBEEFLBONG; // 0x60
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x68
	::UnityEngine::RectTransform* DDDIACCJJHI; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* HODJPLMFDFB; // 0x78
	::UnityEngine::RectTransform* OKPKAFPAKOP; // 0x80
	::FBHGBBPGIDE* ALGAHCBFEPI; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGLKEJDBMFC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NGLKEJDBMFC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGLKEJDBMFC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NGLKEJDBMFC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
