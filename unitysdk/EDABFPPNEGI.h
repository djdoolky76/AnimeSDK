#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EDABFPPNEGI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x161EB510)
#define EDABFPPNEGI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x161EB3D0)
#define EDABFPPNEGI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x161EB120)
#define EDABFPPNEGI__CTOR_OFFSET UNITYSDK_OFFSET(0x161EB500)

inline static constexpr unsigned int EDABFPPNEGI_TypeDefinitionIndex = 49394;

class EDABFPPNEGI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HBOLIBNHKLO; // 0x18
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* ODLKCLANMBB; // 0x28
	::UnityEngine::GameObject* NJLHLFNNHDH; // 0x30
	::UnityEngine::RectTransform* CNDONDDGBCD; // 0x38
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x40
	::EBCLJGKEICM* PBGHKONJNLL; // 0x48
	::UnityEngine::GameObject* DINDPAJHBMC; // 0x50
	::FBHGBBPGIDE* FIFAPPNIAOP; // 0x58
	::UnityEngine::GameObject* JKFOIGCIODM; // 0x60
	::FBHGBBPGIDE* JJMMBOAMIBL; // 0x68
	::MoleMole::MonoGamepadModule* GDCFBJDOBAJ; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDABFPPNEGI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EDABFPPNEGI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EDABFPPNEGI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDABFPPNEGI_OOMHGIGLFKE_OFFSET))(this);
	}
};
