#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIRamenStoreItemAnimWidgetWidgetController; }
namespace MoleMole { class UIRamenStoreItemTipsInfoWidgetWidgetController; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UIButtonEx; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define IIPIHJNDIPF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19D17EA0)
#define IIPIHJNDIPF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19D17CF0)
#define IIPIHJNDIPF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19D178B0)
#define IIPIHJNDIPF__CTOR_OFFSET UNITYSDK_OFFSET(0x19D17E90)

inline static constexpr unsigned int IIPIHJNDIPF_TypeDefinitionIndex = 45847;

class IIPIHJNDIPF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* NOHOIGDJHIC; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* LGPPHEIIEIB; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIRamenStoreItemAnimWidgetWidgetController*>* INADBIJIIHJ; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30
	::FBHGBBPGIDE* KAHPGPFMIIP; // 0x38
	::FBHGBBPGIDE* LELCDDGCMAE; // 0x40
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* KINCBMFBJKH; // 0x50
	::UnityEngine::UI::Extension::UIButtonEx* LCFMKFKKGOE; // 0x58
	::GAHFEIFNJIF_1<::System::Object*>* PGLEGMLIHAB; // 0x60
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x68
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x70
	::UnityEngine::GameObject* HBHOGKPIEJF; // 0x78
	::UnityEngine::GameObject* PIJLJFMNPCG; // 0x80
	::UnityEngine::GameObject* NPJJFCBGOFN; // 0x88
	::UnityEngine::GameObject* KKGNELGHELL; // 0x90
	::UnityEngine::Transform* KPPCMPMNOMB; // 0x98
	::FBHGBBPGIDE* HDNDJLPIMIB; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* CPLHACANHIO; // 0xA8
	::UnityEngine::UI::Text* IJKIGPEKELI; // 0xB0
	::UnityEngine::Transform* ILONDBIDFEL; // 0xB8
	::DKHLMKMHCDN_1<::MoleMole::UIRamenStoreItemTipsInfoWidgetWidgetController*>* DAHOGDMALOP; // 0xC0
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0xC8
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIPIHJNDIPF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IIPIHJNDIPF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IIPIHJNDIPF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIPIHJNDIPF_OOMHGIGLFKE_OFFSET))(this);
	}
};
