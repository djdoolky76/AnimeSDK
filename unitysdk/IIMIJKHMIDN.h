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
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class GAHFEIFNJIF_1;

#define IIMIJKHMIDN_CEKLAAINJDO_OFFSET UNITYSDK_OFFSET(0xD057D30)
#define IIMIJKHMIDN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xD058080)
#define IIMIJKHMIDN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xD057F20)
#define IIMIJKHMIDN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xD057A20)
#define IIMIJKHMIDN__CTOR_OFFSET UNITYSDK_OFFSET(0xD058070)

inline static constexpr unsigned int IIMIJKHMIDN_TypeDefinitionIndex = 42138;

class IIMIJKHMIDN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* EKGECDPNKLF; // 0x18
	::UnityEngine::UI::Extension::UITimeWidget* FBMODNJHCJP; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MPNKENAHPIG; // 0x28
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* PAHDKKOHGJJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* JDPNGLIJEOG; // 0x38
	::UnityEngine::Transform* AGBLJEALKLE; // 0x40
	::FBHGBBPGIDE* DAFLPGGCCMA; // 0x48
	::FBHGBBPGIDE* BOILMEKBIHN; // 0x50
	::MoleMole::UIGeneralButtonController* LCFMKFKKGOE; // 0x58
	::FBHGBBPGIDE* GICEOGJOKIC; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* EJJLMHJEDOO; // 0x68
	::UnityEngine::Transform* HOGBGHHADNN; // 0x70
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* HJHCCCLDCOF; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x88
	::UnityEngine::Transform* EKGEDOJDOBM; // 0x90
	::FBHGBBPGIDE* JHNKGHHEDDC; // 0x98
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIMIJKHMIDN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IIMIJKHMIDN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIMIJKHMIDN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IIMIJKHMIDN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* CEKLAAINJDO(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IIMIJKHMIDN_CEKLAAINJDO_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
