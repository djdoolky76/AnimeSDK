#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LBEGMIMECHN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1264A560)
#define LBEGMIMECHN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1264A3E0)
#define LBEGMIMECHN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12649FC0)
#define LBEGMIMECHN__CTOR_OFFSET UNITYSDK_OFFSET(0x1264A550)

inline static constexpr unsigned int LBEGMIMECHN_TypeDefinitionIndex = 95309;

class LBEGMIMECHN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KFCKDKBCKPD; // 0x18
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x20
	::UnityEngine::GameObject* KBFGCEBPJJJ; // 0x28
	::UnityEngine::GameObject* MHAFEFAGLGF; // 0x30
	::EBCLJGKEICM* NOAEMIPBLOG; // 0x38
	::UnityEngine::GameObject* DNCIFMCBELF; // 0x40
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x48
	::UnityEngine::GameObject* GMOOGBMOGFB; // 0x50
	::UnityEngine::GameObject* CCNIOJFDOML; // 0x58
	::MoleMole::MonoGamepadCustomList* EMFFIJJBKNO; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* DPJCKLLGMJJ; // 0x68
	::EBCLJGKEICM* MHAHCKOCIDO; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* OFIJBHMMBCJ; // 0x78
	::UnityEngine::GameObject* KPMLMBNHPJD; // 0x80
	::EBCLJGKEICM* IGJGOIMDOCO; // 0x88
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x90
	::EBCLJGKEICM* DIMNGAKLEPB; // 0x98
	::UnityEngine::GameObject* POEPOHNDGKM; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* IDGPMIKNMNO; // 0xA8
	::EBCLJGKEICM* EGCCFCOLAJJ; // 0xB0
	::UnityEngine::GameObject* IHJOCGMLIHA; // 0xB8
	::EBCLJGKEICM* MILKOOFAGAK; // 0xC0
	::JCDKDPFBJEG* ODJNDGAMFGF; // 0xC8
	::UnityEngine::UI::Extension::UILocalizationText* OCHNHELGNND; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBEGMIMECHN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LBEGMIMECHN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBEGMIMECHN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LBEGMIMECHN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
