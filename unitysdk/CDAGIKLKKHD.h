#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define CDAGIKLKKHD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1393E130)
#define CDAGIKLKKHD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1393DF50)
#define CDAGIKLKKHD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1393DAF0)
#define CDAGIKLKKHD__CTOR_OFFSET UNITYSDK_OFFSET(0x1393E120)

inline static constexpr unsigned int CDAGIKLKKHD_TypeDefinitionIndex = 48321;

class CDAGIKLKKHD : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadSelectable* MKJJIKHMFBE; // 0x18
	::UnityEngine::UI::Extension::UITimeWidget* GEHJEADDGGH; // 0x20
	::FBHGBBPGIDE* GBGIFCCEOFJ; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* NBNHHKNLPMG; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* MHHDPEBGCJA; // 0x40
	::UnityEngine::RectTransform* NJLHLFNNHDH; // 0x48
	::FBHGBBPGIDE* MEDHPNGPHDJ; // 0x50
	::UnityEngine::UI::Extension::UITimeWidget* FBMODNJHCJP; // 0x58
	::UnityEngine::GameObject* NLPJJOFAGIB; // 0x60
	::UnityEngine::RectTransform* CAIDLBGJCLA; // 0x68
	::UnityEngine::GameObject* IMPPCONIIDF; // 0x70
	::FBHGBBPGIDE* CBEKBEBOENL; // 0x78
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x80
	::FBHGBBPGIDE* AFOHCAPOJGK; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* GDLAEFKNEAA; // 0x90
	::FBHGBBPGIDE* JOIGMDMDANO; // 0x98
	::UnityEngine::GameObject* GNLDMIPLBOD; // 0xA0
	::FBHGBBPGIDE* ABKLIBJMGOM; // 0xA8
	::UnityEngine::UI::Extension::UILocalizationText* MIDBECFJPHK; // 0xB0
	::FBHGBBPGIDE* MEPNMNGEHBK; // 0xB8
	::UnityEngine::GameObject* OJFBKIEHPFI; // 0xC0
	::EBCLJGKEICM* JNLMAKNBPLP; // 0xC8
	::UnityEngine::UI::Extension::UILocalizationText* HOGDCKKPMBC; // 0xD0
	::UnityEngine::UI::Extension::UILocalizationText* CPBGMNGDMGK; // 0xD8
	::UnityEngine::GameObject* KJJBPPJALNO; // 0xE0
	::UnityEngine::UI::Extension::UILocalizationText* MLKAKIJHHFP; // 0xE8
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0xF0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDAGIKLKKHD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CDAGIKLKKHD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDAGIKLKKHD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CDAGIKLKKHD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
