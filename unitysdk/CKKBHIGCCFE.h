#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define CKKBHIGCCFE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x199E9830)
#define CKKBHIGCCFE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x199E9680)
#define CKKBHIGCCFE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x199E93D0)
#define CKKBHIGCCFE__CTOR_OFFSET UNITYSDK_OFFSET(0x199E9820)

inline static constexpr unsigned int CKKBHIGCCFE_TypeDefinitionIndex = 46327;

class CKKBHIGCCFE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* CAOHMDBJHGI; // 0x18
	::FBHGBBPGIDE* BBIELBNJHPE; // 0x20
	::FBHGBBPGIDE* GIJICKKOMEB; // 0x28
	::FBHGBBPGIDE* FNMLHKJPNFB; // 0x30
	::FBHGBBPGIDE* AEMDENJCLOJ; // 0x38
	::FBHGBBPGIDE* CAJFMFBCOED; // 0x40
	::FBHGBBPGIDE* KFLJPJHKACG; // 0x48
	::JCDKDPFBJEG* IKCHOFJOMEF; // 0x50
	::FBHGBBPGIDE* IJMBOHPJCHF; // 0x58
	::FBHGBBPGIDE* LDIJBEOGEJH; // 0x60
	::FBHGBBPGIDE* LPCINGGPKHO; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKKBHIGCCFE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CKKBHIGCCFE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CKKBHIGCCFE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKKBHIGCCFE_OOMHGIGLFKE_OFFSET))(this);
	}
};
