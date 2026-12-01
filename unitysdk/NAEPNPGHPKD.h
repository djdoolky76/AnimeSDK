#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIShareBtnWidgetController; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UIImgEventTrigger; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define NAEPNPGHPKD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B1DE040)
#define NAEPNPGHPKD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1B1DDF00)
#define NAEPNPGHPKD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B1DDBC0)
#define NAEPNPGHPKD__CTOR_OFFSET UNITYSDK_OFFSET(0x1B1DE030)

inline static constexpr unsigned int NAEPNPGHPKD_TypeDefinitionIndex = 88640;

class NAEPNPGHPKD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UIImgEventTrigger* PBIKBBPELIP; // 0x18
	::UnityEngine::GameObject* IHPDPAPPPLI; // 0x20
	::UnityEngine::GameObject* FMDFNFACKDB; // 0x28
	::EFDJPODAPIJ* KMGHKKEICJL; // 0x30
	::GAHFEIFNJIF_1<::System::Object*>* MFBCPMKJMAL; // 0x38
	::EBCLJGKEICM* MPFMMCALJLO; // 0x40
	::GAHFEIFNJIF_1<::System::Object*>* ALIIDINFHGP; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UIShareBtnWidgetController*>* DIMNGAKLEPB; // 0x50
	::EBCLJGKEICM* BCNODCMCKGM; // 0x58
	::UnityEngine::RectTransform* CNDKENDEHCK; // 0x60
	::UnityEngine::GameObject* DGABNAHKLOG; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* DBPCJFANGBP; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* GELDIDGMGNL; // 0x78
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAEPNPGHPKD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NAEPNPGHPKD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NAEPNPGHPKD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAEPNPGHPKD_OOMHGIGLFKE_OFFSET))(this);
	}
};
