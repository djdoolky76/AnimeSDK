#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI { class Text; }

#define CLFAOIPEDKO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x192C64A0)
#define CLFAOIPEDKO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x192C6410)
#define CLFAOIPEDKO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x192C62C0)
#define CLFAOIPEDKO__CTOR_OFFSET UNITYSDK_OFFSET(0x192C6490)

inline static constexpr unsigned int CLFAOIPEDKO_TypeDefinitionIndex = 59930;

class CLFAOIPEDKO : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x18
	::UnityEngine::UI::Text* KPPBDOEDEKF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLFAOIPEDKO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CLFAOIPEDKO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLFAOIPEDKO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CLFAOIPEDKO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
