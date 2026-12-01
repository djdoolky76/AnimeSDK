#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KEOLCBPECJM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17943190)
#define KEOLCBPECJM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x179430C0)
#define KEOLCBPECJM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17942EC0)
#define KEOLCBPECJM__CTOR_OFFSET UNITYSDK_OFFSET(0x17943180)

inline static constexpr unsigned int KEOLCBPECJM_TypeDefinitionIndex = 68169;

class KEOLCBPECJM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HAHLHMINBPG; // 0x18
	::UnityEngine::UI::Text* GJABFDFNKCL; // 0x20
	::MonoUITableScrollV2* BEJIGBNOLGE; // 0x28
	::EBCLJGKEICM* IONDFHEJMDK; // 0x30
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x38
	::UnityEngine::UI::Text* NGPODGLHJCJ; // 0x40
	::UnityEngine::UI::Text* KDBLOGLBGKB; // 0x48
	::UnityEngine::UI::Text* PAFKODNOCFK; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* PCMLBGDFFMO; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEOLCBPECJM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KEOLCBPECJM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KEOLCBPECJM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEOLCBPECJM_OOMHGIGLFKE_OFFSET))(this);
	}
};
