#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
class UIControllerExtensionData;
namespace MoleMole { class UIAbyssS2InfoBtnWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define NFFFEDIGBNN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x132B00E0)
#define NFFFEDIGBNN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x132AFFC0)
#define NFFFEDIGBNN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x132AFCE0)
#define NFFFEDIGBNN__CTOR_OFFSET UNITYSDK_OFFSET(0x132B00D0)

inline static constexpr unsigned int NFFFEDIGBNN_TypeDefinitionIndex = 94000;

class NFFFEDIGBNN : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* DHEJDDPPFGB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* ADADGKLAIDG; // 0x20
	::MonoUITableScrollV2* PINCGHDMMJP; // 0x28
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x30
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x38
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x40
	::EBCLJGKEICM* EHJJLCOBLID; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* JGNHJONPALO; // 0x50
	::EFDJPODAPIJ* DPAKDEHKGDI; // 0x58
	::DKHLMKMHCDN_1<::MoleMole::UIAbyssS2InfoBtnWidgetController*>* JPNKOBAMAOB; // 0x60
	::UnityEngine::RectTransform* PBCKCLBIBDP; // 0x68
	::EBCLJGKEICM* LJNJLBAILFO; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFFFEDIGBNN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NFFFEDIGBNN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFFFEDIGBNN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NFFFEDIGBNN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
