#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define JKMDHEBCHJI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19C500B0)
#define JKMDHEBCHJI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19C4FFE0)
#define JKMDHEBCHJI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19C4FD30)
#define JKMDHEBCHJI__CTOR_OFFSET UNITYSDK_OFFSET(0x19C500A0)

inline static constexpr unsigned int JKMDHEBCHJI_TypeDefinitionIndex = 63993;

class JKMDHEBCHJI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HCKIECDHLOK; // 0x18
	::JCDKDPFBJEG* CMKPGMPNLOE; // 0x20
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x28
	::MoleMole::UIGeneralButtonController* BPEDIHBAJAC; // 0x30
	::MoleMole::MonoGamepadModule* JKKIPJOEHKG; // 0x38
	::UnityEngine::GameObject* MDFCPIOFDFN; // 0x40
	::MoleMole::UIGeneralButtonController* LLKMOJFLNMH; // 0x48
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x50
	::GAHFEIFNJIF_1<::System::Object*>* CKOHHLAPEKK; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x60
	::UnityEngine::GameObject* EKFFEKOGMHG; // 0x68
	::EBCLJGKEICM* GMIPHDJOECL; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKMDHEBCHJI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKMDHEBCHJI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKMDHEBCHJI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKMDHEBCHJI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
