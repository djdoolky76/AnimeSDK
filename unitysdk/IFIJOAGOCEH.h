#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
class ShaderAniHelp;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IFIJOAGOCEH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15600380)
#define IFIJOAGOCEH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15600250)
#define IFIJOAGOCEH__CTOR_OFFSET UNITYSDK_OFFSET(0x15600370)

inline static constexpr unsigned int IFIJOAGOCEH_TypeDefinitionIndex = 74746;

class IFIJOAGOCEH : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* NPNFMCDEIGA; // 0x18
	::ShaderAniHelp* AGBDDHBFELF; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* EHAMOEIOBLK; // 0x28
	::UnityEngine::RectTransform* ENOMMLJDAOJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIJOAGOCEH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IFIJOAGOCEH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IFIJOAGOCEH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
