#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoGeneralLevelUpConfig;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PGNJFKKBGHK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18E5D730)
#define PGNJFKKBGHK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18E5D620)
#define PGNJFKKBGHK__CTOR_OFFSET UNITYSDK_OFFSET(0x18E5D720)

inline static constexpr unsigned int PGNJFKKBGHK_TypeDefinitionIndex = 64512;

class PGNJFKKBGHK : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* KKDGDLEJEGH; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HJIEKCDFMBB; // 0x20
	::MonoGeneralLevelUpConfig* LJCBHDIOOEK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNJFKKBGHK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PGNJFKKBGHK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PGNJFKKBGHK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
