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

#define APOGGCDMDJN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1383AF90)
#define APOGGCDMDJN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1383AE30)
#define APOGGCDMDJN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1383AB50)
#define APOGGCDMDJN__CTOR_OFFSET UNITYSDK_OFFSET(0x1383AF80)

inline static constexpr unsigned int APOGGCDMDJN_TypeDefinitionIndex = 43254;

class APOGGCDMDJN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* OKLJMHCBFED; // 0x18
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x20
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x28
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x30
	::UnityEngine::RectTransform* LFHIICJGANA; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* IPBEPAIEHEO; // 0x40
	::UnityEngine::Animation* FBGMBLFJOIF; // 0x48
	::UnityEngine::Transform* DOFFJHONBOD; // 0x50
	::UnityEngine::Animation* MPKHNJGJCNM; // 0x58
	::UnityEngine::Animation* CJMBMKBICEG; // 0x60
	::FBHGBBPGIDE* BMMOEABFFDP; // 0x68
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x70
	::FBHGBBPGIDE* KIJEFMFJNJL; // 0x78
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x80
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APOGGCDMDJN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + APOGGCDMDJN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + APOGGCDMDJN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APOGGCDMDJN_OOMHGIGLFKE_OFFSET))(this);
	}
};
