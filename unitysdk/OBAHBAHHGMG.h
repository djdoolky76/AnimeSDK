#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define OBAHBAHHGMG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x108D6F30)
#define OBAHBAHHGMG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x108D6DF0)
#define OBAHBAHHGMG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x108D69F0)
#define OBAHBAHHGMG__CTOR_OFFSET UNITYSDK_OFFSET(0x108D6F20)

inline static constexpr unsigned int OBAHBAHHGMG_TypeDefinitionIndex = 51178;

class OBAHBAHHGMG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* PNJAEEEEMJP; // 0x18
	::EBCLJGKEICM* JJGGGFIPJBD; // 0x20
	::UnityEngine::Transform* CBOOKNDKAEM; // 0x28
	::EBCLJGKEICM* NKLCJOKEJGD; // 0x30
	::UnityEngine::Transform* DIIAJONIEMP; // 0x38
	::UnityEngine::GameObject* CPBBNMHENCP; // 0x40
	::UnityEngine::UI::Text* HOMBELPNODI; // 0x48
	::UnityEngine::GameObject* GPIBKNDKFPD; // 0x50
	::FBHGBBPGIDE* EBMKCKNMMMM; // 0x58
	::UnityEngine::UI::Text* LHCBDFDNJFL; // 0x60
	::UnityEngine::UI::Text* DMLPABNIHEI; // 0x68
	::UnityEngine::Transform* IIOJIEDPCFJ; // 0x70
	::UnityEngine::Transform* ODACMBAJCCI; // 0x78
	::UnityEngine::Transform* ACHJPIDJHIE; // 0x80
	::UnityEngine::UI::Text* JJOIGLIANKF; // 0x88
	::UnityEngine::UI::Text* IPKKBDEAEAJ; // 0x90
	::UnityEngine::UI::Text* OOFGGNDEGOM; // 0x98
	::UnityEngine::Transform* LNNIIEDAGIJ; // 0xA0
	::UnityEngine::UI::Text* FLMGDFFKHDC; // 0xA8
	::UnityEngine::UI::Text* NMDAAMMLDKE; // 0xB0
	::UnityEngine::Transform* LNJHOOMAMKE; // 0xB8
	::UnityEngine::GameObject* NMIMMBPKKBC; // 0xC0
	::FBHGBBPGIDE* EHOCHDMMGFG; // 0xC8
	::UnityEngine::UI::Text* NKKMFBOOGGP; // 0xD0
	::UnityEngine::Transform* LHMFJOCCHNA; // 0xD8
	::UnityEngine::UI::Text* HKGGLOBDECO; // 0xE0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBAHBAHHGMG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OBAHBAHHGMG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OBAHBAHHGMG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBAHBAHHGMG_OOMHGIGLFKE_OFFSET))(this);
	}
};
