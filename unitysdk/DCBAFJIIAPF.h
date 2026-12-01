#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }

#define DCBAFJIIAPF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17059080)
#define DCBAFJIIAPF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17058FB0)
#define DCBAFJIIAPF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17058E30)
#define DCBAFJIIAPF__CTOR_OFFSET UNITYSDK_OFFSET(0x17059070)

inline static constexpr unsigned int DCBAFJIIAPF_TypeDefinitionIndex = 47825;

class DCBAFJIIAPF : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadModule* PLJOKPJOOJE; // 0x18
	::EBCLJGKEICM* FDHONFKECOC; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::MoleMole::MonoGamepadModule* GEIBMKDNANL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCBAFJIIAPF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DCBAFJIIAPF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCBAFJIIAPF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DCBAFJIIAPF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
