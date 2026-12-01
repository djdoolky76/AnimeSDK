#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIItemIconBtnSmallWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define NJMJFIJPHCB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1521F230)
#define NJMJFIJPHCB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1521F160)
#define NJMJFIJPHCB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1521EEB0)
#define NJMJFIJPHCB__CTOR_OFFSET UNITYSDK_OFFSET(0x1521F220)

inline static constexpr unsigned int NJMJFIJPHCB_TypeDefinitionIndex = 89032;

class NJMJFIJPHCB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x18
	::MoleMole::NotificationBadge* CPCNCLGOOFN; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HOMBELPNODI; // 0x28
	::UnityEngine::RectTransform* ILLLANBLEGK; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnSmallWidgetController*>* JMPPDBPBEMK; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* FDCLPGMEPKB; // 0x48
	::EBCLJGKEICM* GEMOMPCGJKP; // 0x50
	::UnityEngine::RectTransform* EJNBADCFKPI; // 0x58
	::UnityEngine::RectTransform* DINDPAJHBMC; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* CIBBMPDAPHA; // 0x68
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x70
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x78
	::UnityEngine::RectTransform* HFJDKPDABDI; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMJFIJPHCB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NJMJFIJPHCB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMJFIJPHCB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NJMJFIJPHCB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
