#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define DAIFONBPPDE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x192E4E80)
#define DAIFONBPPDE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x192E4CA0)
#define DAIFONBPPDE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x192E4820)
#define DAIFONBPPDE__CTOR_OFFSET UNITYSDK_OFFSET(0x192E4E70)

inline static constexpr unsigned int DAIFONBPPDE_TypeDefinitionIndex = 95889;

class DAIFONBPPDE : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* IONDFHEJMDK; // 0x18
	::EBCLJGKEICM* ENJMMILOCHL; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HDAFDLHNOIK; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x30
	::UnityEngine::UI::Extension::UITimeWidget* BCMEHODPCKN; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* LHGOPEJIKOI; // 0x40
	::UnityEngine::RectTransform* JAKKOGDODFO; // 0x48
	::UnityEngine::GameObject* AHFBEBBCKCK; // 0x50
	::EBCLJGKEICM* AJFEIMGPAAM; // 0x58
	::UnityEngine::GameObject* LIOMCAMDPGA; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* IBNEMCCFHOL; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* PDIMHAGLODM; // 0x70
	::EBCLJGKEICM* PFBMOMEJAJE; // 0x78
	::FBHGBBPGIDE* ODEDDAMIJOG; // 0x80
	::UnityEngine::GameObject* EPINNDJIINB; // 0x88
	::EBCLJGKEICM* FFCBFMIFKOJ; // 0x90
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x98
	::UnityEngine::GameObject* CMNIDACCCEM; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* FGBPCGJHIEL; // 0xA8
	::FBHGBBPGIDE* LPICEENAAJB; // 0xB0
	::BAMNBJMCMFE* JLKNGIMLPOM; // 0xB8
	::UnityEngine::UI::Extension::UILocalizationText* DJOFLHGGLKP; // 0xC0
	::UnityEngine::UI::Extension::UILocalizationText* CKFAHBKEMCB; // 0xC8
	::UnityEngine::GameObject* ACLIBMNEGAA; // 0xD0
	::UnityEngine::UI::Extension::UILocalizationText* AOLNIDOHFBC; // 0xD8
	::MonoUITableScrollV2* IMJOHIGALGA; // 0xE0
	::FBHGBBPGIDE* JNCIHJKDLKM; // 0xE8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIFONBPPDE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DAIFONBPPDE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIFONBPPDE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DAIFONBPPDE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
