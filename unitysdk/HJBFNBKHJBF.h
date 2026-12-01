#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HJBFNBKHJBF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18C17890)
#define HJBFNBKHJBF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18C17800)
#define HJBFNBKHJBF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18C17620)
#define HJBFNBKHJBF__CTOR_OFFSET UNITYSDK_OFFSET(0x18C17880)

inline static constexpr unsigned int HJBFNBKHJBF_TypeDefinitionIndex = 94489;

class HJBFNBKHJBF : public ::NCDBOLPGMJP
{
public:
	::BAMNBJMCMFE* JCNLBKGFLLH; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* GBJPLKAGBPO; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* IKKCGIPJAGO; // 0x30
	::FBHGBBPGIDE* COIGKFGKKON; // 0x38
	::UnityEngine::GameObject* ELPHHIDFPOC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJBFNBKHJBF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HJBFNBKHJBF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HJBFNBKHJBF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJBFNBKHJBF_OOMHGIGLFKE_OFFSET))(this);
	}
};
