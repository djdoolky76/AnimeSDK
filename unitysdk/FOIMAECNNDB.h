#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIItemIconBtnSmallWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define FOIMAECNNDB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13B6EC30)
#define FOIMAECNNDB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13B6EAF0)
#define FOIMAECNNDB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13B6E7E0)
#define FOIMAECNNDB__CTOR_OFFSET UNITYSDK_OFFSET(0x13B6EC20)

inline static constexpr unsigned int FOIMAECNNDB_TypeDefinitionIndex = 83961;

class FOIMAECNNDB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MPIIPOHPBJF; // 0x18
	::UnityEngine::RectTransform* FLMLDPDJGOJ; // 0x20
	::UnityEngine::RectTransform* BNBMMOHNPCC; // 0x28
	::FBHGBBPGIDE* OPPEAHNEOCN; // 0x30
	::UnityEngine::RectTransform* HIAKOPMLMOH; // 0x38
	::UnityEngine::RectTransform* EKGEODDMAHL; // 0x40
	::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnSmallWidgetController*>* AKHEIOCENLF; // 0x48
	::FBHGBBPGIDE* AFOHCAPOJGK; // 0x50
	::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnSmallWidgetController*>* NOKMPNFFGDC; // 0x58
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x60
	::FBHGBBPGIDE* NDECAJGDBOI; // 0x68
	::MoleMole::MonoGamepadModule* EJIGOOCHHFP; // 0x70
	::UnityEngine::RectTransform* PJNHJCDIJOC; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x80
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOIMAECNNDB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FOIMAECNNDB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOIMAECNNDB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FOIMAECNNDB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
