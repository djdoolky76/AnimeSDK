#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GEAONCACEGI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13B84970)
#define GEAONCACEGI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13B848C0)
#define GEAONCACEGI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13B84670)
#define GEAONCACEGI__CTOR_OFFSET UNITYSDK_OFFSET(0x13B84960)

inline static constexpr unsigned int GEAONCACEGI_TypeDefinitionIndex = 43456;

class GEAONCACEGI : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::JCDKDPFBJEG* EGMLGFJHHHL; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* EMHGDNGDGCG; // 0x28
	::JCDKDPFBJEG* POMBDNNOIGD; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* PCMLGACGJBD; // 0x38
	::EBCLJGKEICM* CAKNGPCFBKE; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* GKJFBOMODDG; // 0x48
	::EBCLJGKEICM* GEGOCIINCKG; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* OKJFDNGDIEL; // 0x58
	::UnityEngine::Transform* ABKLIBJMGOM; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEAONCACEGI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GEAONCACEGI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEAONCACEGI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GEAONCACEGI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
