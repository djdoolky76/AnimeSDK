#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
class ShaderAniHelp;
namespace MoleMole { class MonoUIStyleColorConfig; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JPNMJBGMJEO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16B789A0)
#define JPNMJBGMJEO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16B78830)
#define JPNMJBGMJEO__CTOR_OFFSET UNITYSDK_OFFSET(0x16B78990)

inline static constexpr unsigned int JPNMJBGMJEO_TypeDefinitionIndex = 62480;

class JPNMJBGMJEO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x18
	::JCDKDPFBJEG* ICLNBNAHDJF; // 0x20
	::MoleMole::MonoUIStyleColorConfig* GCEDEKHOADL; // 0x28
	::ShaderAniHelp* CCLIFPHMPAC; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* BCMEHODPCKN; // 0x38
	::JCDKDPFBJEG* BPNOGIKMFBK; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPNMJBGMJEO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JPNMJBGMJEO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JPNMJBGMJEO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
