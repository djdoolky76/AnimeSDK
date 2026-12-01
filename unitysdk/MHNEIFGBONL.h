#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIActivityCompRewardBtnGroupWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define MHNEIFGBONL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14265E50)
#define MHNEIFGBONL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14265C80)
#define MHNEIFGBONL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x142658B0)
#define MHNEIFGBONL__CTOR_OFFSET UNITYSDK_OFFSET(0x14265E40)

inline static constexpr unsigned int MHNEIFGBONL_TypeDefinitionIndex = 78847;

class MHNEIFGBONL : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* KBKKAFFBFNL; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompRewardBtnGroupWidgetController*>* CKPELOGNGLC; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* CEHAEMFMIBN; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* EMMHJJMFNKM; // 0x30
	::EBCLJGKEICM* IONDFHEJMDK; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* DGKAAKPIEEE; // 0x40
	::GAHFEIFNJIF_1<::System::Object*>* LOBICOGIGMN; // 0x48
	::MoleMole::NotificationBadgeEx* PAFNIMBFPAN; // 0x50
	::EBCLJGKEICM* HHOAHBFGAOF; // 0x58
	::GAHFEIFNJIF_1<::System::Object*>* LFIPLFPLGDO; // 0x60
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x68
	::FBHGBBPGIDE* LMBGKEJBMLL; // 0x70
	::GAHFEIFNJIF_1<::System::Object*>* LCJPEHPBFOG; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHNEIFGBONL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MHNEIFGBONL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHNEIFGBONL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MHNEIFGBONL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
