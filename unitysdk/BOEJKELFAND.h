#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BOEJKELFAND_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15409CB0)
#define BOEJKELFAND_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15409C00)
#define BOEJKELFAND_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15409A40)
#define BOEJKELFAND__CTOR_OFFSET UNITYSDK_OFFSET(0x15409CA0)

inline static constexpr unsigned int BOEJKELFAND_TypeDefinitionIndex = 55582;

class BOEJKELFAND : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* CPBGMNGDMGK; // 0x28
	::EBCLJGKEICM* CAKNGPCFBKE; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HOGDCKKPMBC; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOEJKELFAND__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BOEJKELFAND_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOEJKELFAND_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BOEJKELFAND_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
