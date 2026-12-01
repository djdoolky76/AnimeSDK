#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FPLPMEAOJEO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13882B60)
#define FPLPMEAOJEO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13882A00)
#define FPLPMEAOJEO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13882720)
#define FPLPMEAOJEO__CTOR_OFFSET UNITYSDK_OFFSET(0x13882B50)

inline static constexpr unsigned int FPLPMEAOJEO_TypeDefinitionIndex = 88119;

class FPLPMEAOJEO : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x18
	::FBHGBBPGIDE* KIJEFMFJNJL; // 0x20
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x28
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x30
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x38
	::UnityEngine::RectTransform* OKLJMHCBFED; // 0x40
	::UnityEngine::Animation* FBGMBLFJOIF; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* IPBEPAIEHEO; // 0x50
	::UnityEngine::RectTransform* LFHIICJGANA; // 0x58
	::UnityEngine::Animation* MPKHNJGJCNM; // 0x60
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x68
	::FBHGBBPGIDE* BMMOEABFFDP; // 0x70
	::UnityEngine::Transform* DOFFJHONBOD; // 0x78
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x80
	::UnityEngine::Animation* CJMBMKBICEG; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPLPMEAOJEO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FPLPMEAOJEO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPLPMEAOJEO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FPLPMEAOJEO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
