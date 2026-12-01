#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }

#define MODKOFAOCEI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15D76070)
#define MODKOFAOCEI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15D75FA0)
#define MODKOFAOCEI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15D75D90)
#define MODKOFAOCEI__CTOR_OFFSET UNITYSDK_OFFSET(0x15D76060)

inline static constexpr unsigned int MODKOFAOCEI_TypeDefinitionIndex = 47290;

class MODKOFAOCEI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* OFJOBEPJFHP; // 0x18
	::UnityEngine::RectTransform* FNMEEJIGGAA; // 0x20
	::UnityEngine::UI::Extension::UIToggleButton* NNBNFBCLJBI; // 0x28
	::MonoUITableScrollV2* BNIOPOPIJHN; // 0x30
	::EBCLJGKEICM* LJNJLBAILFO; // 0x38
	::UnityEngine::RectTransform* MAONGLHPEOG; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* HPEGDCLNCNP; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* OGFDEDJCAPN; // 0x50
	::UnityEngine::UI::Extension::UIToggleButton* HJJKFPPJDGC; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* JIJOMGEDAPN; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MODKOFAOCEI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MODKOFAOCEI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MODKOFAOCEI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MODKOFAOCEI_OOMHGIGLFKE_OFFSET))(this);
	}
};
