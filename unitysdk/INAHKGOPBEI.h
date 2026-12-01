#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
class ShaderAniHelp;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define INAHKGOPBEI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15617060)
#define INAHKGOPBEI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15616EC0)
#define INAHKGOPBEI__CTOR_OFFSET UNITYSDK_OFFSET(0x15617050)

inline static constexpr unsigned int INAHKGOPBEI_TypeDefinitionIndex = 40343;

class INAHKGOPBEI : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* KNFDCNIIDMI; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MEDMHBIFBIL; // 0x20
	::JCDKDPFBJEG* CICMKFFDGMK; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* LMICPPFJIKH; // 0x30
	::UnityEngine::RectTransform* LDLHKMFGLJO; // 0x38
	::ShaderAniHelp* ODKNKAHCGDH; // 0x40
	::ShaderAniHelp* PNNNNBLMIJG; // 0x48
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INAHKGOPBEI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + INAHKGOPBEI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + INAHKGOPBEI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
