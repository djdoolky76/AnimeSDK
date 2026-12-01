#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FLGKIJAECOL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18EA1300)
#define FLGKIJAECOL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18EA1200)
#define FLGKIJAECOL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18EA0F60)
#define FLGKIJAECOL__CTOR_OFFSET UNITYSDK_OFFSET(0x18EA12F0)

inline static constexpr unsigned int FLGKIJAECOL_TypeDefinitionIndex = 87397;

class FLGKIJAECOL : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* GBGJMNDNIGO; // 0x18
	::MonoUITableScrollV2* PIIOFICLFMJ; // 0x20
	::EBCLJGKEICM* AMLFDCOPMOJ; // 0x28
	::EBCLJGKEICM* IONDFHEJMDK; // 0x30
	::MonoUITableScrollV2* JEDBOKOLAKM; // 0x38
	::FBHGBBPGIDE* IHFPIPPBJNN; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* MLKDCAABFFM; // 0x48
	::MoleMole::MonoGamepadModule* LEOCHCGCKIP; // 0x50
	::UnityEngine::RectTransform* FIFLCONNJKE; // 0x58
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x60
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x68
	::UnityEngine::RectTransform* IKFJPMFOBAH; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* CKDOPNPGBLJ; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLGKIJAECOL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FLGKIJAECOL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FLGKIJAECOL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLGKIJAECOL_OOMHGIGLFKE_OFFSET))(this);
	}
};
