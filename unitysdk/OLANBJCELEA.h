#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoGeneralLevelUpConfig;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OLANBJCELEA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14A63780)
#define OLANBJCELEA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14A63670)
#define OLANBJCELEA__CTOR_OFFSET UNITYSDK_OFFSET(0x14A63770)

inline static constexpr unsigned int OLANBJCELEA_TypeDefinitionIndex = 68691;

class OLANBJCELEA : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* KKDGDLEJEGH; // 0x18
	::MonoGeneralLevelUpConfig* LJCBHDIOOEK; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HJIEKCDFMBB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLANBJCELEA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OLANBJCELEA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OLANBJCELEA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
