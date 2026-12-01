#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class MonoGamepadSpaceList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralSortWidgetController; }
namespace MoleMole { class UISuibianTempleDeployBangbooDetailWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define GEPHMBAPJDP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13C9E230)
#define GEPHMBAPJDP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13C9E0A0)
#define GEPHMBAPJDP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13C9DD20)
#define GEPHMBAPJDP__CTOR_OFFSET UNITYSDK_OFFSET(0x13C9E220)

inline static constexpr unsigned int GEPHMBAPJDP_TypeDefinitionIndex = 78747;

class GEPHMBAPJDP : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* KHPDIIBJEMG; // 0x18
	::UnityEngine::RectTransform* MBINOINLKGF; // 0x20
	::EBCLJGKEICM* IONDFHEJMDK; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UISuibianTempleDeployBangbooDetailWidgetController*>* NOHOIGDJHIC; // 0x30
	::EBCLJGKEICM* ANGPOCMFDND; // 0x38
	::EBCLJGKEICM* JBCJDGJFHCK; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* GKDPIACMPFJ; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* ICOMPHHPADM; // 0x50
	::MoleMole::MonoGamepadSpaceList* FDEPHFKOKEM; // 0x58
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x60
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* IBNMPEHFMLK; // 0x70
	::FBHGBBPGIDE* GPHMBOHKAMP; // 0x78
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* KINCBMFBJKH; // 0x88
	::MoleMole::MonoGamepadNavigatableList* JOGHHBLEEIN; // 0x90
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralSortWidgetController*>* JHHKEMMPGOD; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEPHMBAPJDP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GEPHMBAPJDP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEPHMBAPJDP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GEPHMBAPJDP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
