#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralBtn03WidgetController; }
namespace System { class Object; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define MANFLKLCDKN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15D495E0)
#define MANFLKLCDKN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15D493E0)
#define MANFLKLCDKN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15D49070)
#define MANFLKLCDKN__CTOR_OFFSET UNITYSDK_OFFSET(0x15D495D0)

inline static constexpr unsigned int MANFLKLCDKN_TypeDefinitionIndex = 47371;

class MANFLKLCDKN : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralBtn03WidgetController*>* IONDFHEJMDK; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* LJLJLJIKBFC; // 0x20
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* GHLLILLPCIC; // 0x30
	::EBCLJGKEICM* OLKDMMBFMIA; // 0x38
	::GAHFEIFNJIF_1<::System::Object*>* ALFPMDEAMFM; // 0x40
	::FBHGBBPGIDE* MNNAOPOELOG; // 0x48
	::EBCLJGKEICM* EMCDMJPBIFE; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* HODJPLMFDFB; // 0x58
	::EBCLJGKEICM* KIEHFBJHOBL; // 0x60
	::EBCLJGKEICM* BJOOIDGPPGA; // 0x68
	::FBHGBBPGIDE* OAOMNOEFFFK; // 0x70
	::EBCLJGKEICM* LJNJLBAILFO; // 0x78
	::UnityEngine::UI::Extension::UITimeWidget* JJHGKGBBEML; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MANFLKLCDKN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MANFLKLCDKN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MANFLKLCDKN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MANFLKLCDKN_OOMHGIGLFKE_OFFSET))(this);
	}
};
