#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIActivityAetherXRoleRowWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace MoleMole { class UIItemIconBtnSmallWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define PIALHNHDFCH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1877D220)
#define PIALHNHDFCH_LOGPLHNOOMJ_OFFSET UNITYSDK_OFFSET(0x1877CF20)
#define PIALHNHDFCH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1877D100)
#define PIALHNHDFCH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1877CC00)
#define PIALHNHDFCH__CTOR_OFFSET UNITYSDK_OFFSET(0x1877D210)

inline static constexpr unsigned int PIALHNHDFCH_TypeDefinitionIndex = 46007;

class PIALHNHDFCH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* ADDCJJAJMAG; // 0x18
	::MoleMole::UIGeneralButtonController* MKLHMJGDKKI; // 0x20
	::EBCLJGKEICM* DHFOIFMMEDN; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* DEEGLGGNLFJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x38
	::UnityEngine::Transform* PGDKGLGJGBM; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x48
	::EBCLJGKEICM* BNKNFIPEDGH; // 0x50
	::JCDKDPFBJEG* FHKDCELEIOD; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* EHEMKNMLMDM; // 0x60
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIActivityAetherXRoleRowWidgetController*>*>* DCKMCEDNDEO; // 0x68
	::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnSmallWidgetController*>* DOOPAOLAFOI; // 0x70
	::EBCLJGKEICM* LJNJLBAILFO; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* LBLOPBCEECH; // 0x80
	::EBCLJGKEICM* JOBCAAEALCP; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIALHNHDFCH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PIALHNHDFCH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIActivityAetherXRoleRowWidgetController*>*>* LOGPLHNOOMJ(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIActivityAetherXRoleRowWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PIALHNHDFCH_LOGPLHNOOMJ_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIALHNHDFCH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PIALHNHDFCH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
