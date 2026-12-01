#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define GNNKHLMGIIH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13BAE3B0)
#define GNNKHLMGIIH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13BAE2C0)
#define GNNKHLMGIIH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13BAE0F0)
#define GNNKHLMGIIH__CTOR_OFFSET UNITYSDK_OFFSET(0x13BAE3A0)

inline static constexpr unsigned int GNNKHLMGIIH_TypeDefinitionIndex = 46953;

class GNNKHLMGIIH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* JMNEECOLCEM; // 0x18
	::UnityEngine::Transform* JHCDEJPPNLK; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::FBHGBBPGIDE* IPBLHDMBEDF; // 0x30
	::UnityEngine::UI::Text* APGCACNJBEK; // 0x38
	::UnityEngine::Transform* NEPGAMJEOCL; // 0x40
	::UnityEngine::Transform* JBENAGHMPGB; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNNKHLMGIIH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNNKHLMGIIH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNNKHLMGIIH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNNKHLMGIIH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
