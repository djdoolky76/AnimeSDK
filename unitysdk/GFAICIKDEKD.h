#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define GFAICIKDEKD_CEKLAAINJDO_OFFSET UNITYSDK_OFFSET(0x1778A960)
#define GFAICIKDEKD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1778AC90)
#define GFAICIKDEKD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1778AB50)
#define GFAICIKDEKD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1778A680)
#define GFAICIKDEKD__CTOR_OFFSET UNITYSDK_OFFSET(0x1778AC80)

inline static constexpr unsigned int GFAICIKDEKD_TypeDefinitionIndex = 73164;

class GFAICIKDEKD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HJHCCCLDCOF; // 0x20
	::UnityEngine::RectTransform* EKGECDPNKLF; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* JDPNGLIJEOG; // 0x30
	::UnityEngine::Transform* HOGBGHHADNN; // 0x38
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* PAHDKKOHGJJ; // 0x40
	::MoleMole::UIGeneralButtonController* LCFMKFKKGOE; // 0x48
	::UnityEngine::Transform* AGBLJEALKLE; // 0x50
	::FBHGBBPGIDE* BOILMEKBIHN; // 0x58
	::FBHGBBPGIDE* JHNKGHHEDDC; // 0x60
	::FBHGBBPGIDE* DAFLPGGCCMA; // 0x68
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x70
	::FBHGBBPGIDE* GICEOGJOKIC; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* MPNKENAHPIG; // 0x80
	::UnityEngine::Transform* EKGEDOJDOBM; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* EJJLMHJEDOO; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFAICIKDEKD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GFAICIKDEKD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* CEKLAAINJDO(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GFAICIKDEKD_CEKLAAINJDO_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFAICIKDEKD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GFAICIKDEKD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
