#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define CHFGINHGHMJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13947100)
#define CHFGINHGHMJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13947010)
#define CHFGINHGHMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x139470F0)

inline static constexpr unsigned int CHFGINHGHMJ_TypeDefinitionIndex = 39908;

class CHFGINHGHMJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* KCGLNGOBIFL; // 0x18
	::JCDKDPFBJEG* KJIPFDODGDJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHFGINHGHMJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CHFGINHGHMJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CHFGINHGHMJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
