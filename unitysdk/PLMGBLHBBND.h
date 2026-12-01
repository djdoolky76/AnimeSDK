#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace MoleMole { class UIZenkovQuestTypeWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define PLMGBLHBBND_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1DEE5230)
#define PLMGBLHBBND_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1DEE5030)
#define PLMGBLHBBND_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1DEE4C80)
#define PLMGBLHBBND__CTOR_OFFSET UNITYSDK_OFFSET(0x1DEE5220)

inline static constexpr unsigned int PLMGBLHBBND_TypeDefinitionIndex = 65859;

class PLMGBLHBBND : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* AGENPNBPAIL; // 0x18
	::FBHGBBPGIDE* DOGMGDIIBKK; // 0x20
	::UnityEngine::RectTransform* LHONKIJDFBO; // 0x28
	::MonoUITableScrollV2* LEIAIHIHJIO; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIZenkovQuestTypeWidgetController*>* NDJKIJDOMKJ; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* GEOCPFCCEAC; // 0x40
	::UnityEngine::RectTransform* KANCDFFJFDM; // 0x48
	::EBCLJGKEICM* MCEBEHFGJMK; // 0x50
	::FBHGBBPGIDE* GIDOKPBPIOK; // 0x58
	::EBCLJGKEICM* GIEOIOHOKMN; // 0x60
	::FBHGBBPGIDE* BIBNMFILJIJ; // 0x68
	::FBHGBBPGIDE* LIBOHHNAKOP; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* IILFAEIDOJK; // 0x78
	::FBHGBBPGIDE* NCDPBBLNCBG; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* GDBJBIOGFDH; // 0x88
	::UnityEngine::Transform* DKJEDMEMENE; // 0x90
	::MoleMole::UIGeneralButtonController* PEJLJHIMBHD; // 0x98
	::EBCLJGKEICM* KIEHFBJHOBL; // 0xA0
	::FBHGBBPGIDE* EFHGCLCNEMO; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLMGBLHBBND__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PLMGBLHBBND_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLMGBLHBBND_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PLMGBLHBBND_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
