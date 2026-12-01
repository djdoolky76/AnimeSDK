#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }

#define NNPPEMEEDPN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x132E5C60)
#define NNPPEMEEDPN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x132E5B90)
#define NNPPEMEEDPN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x132E59D0)
#define NNPPEMEEDPN__CTOR_OFFSET UNITYSDK_OFFSET(0x132E5C50)

inline static constexpr unsigned int NNPPEMEEDPN_TypeDefinitionIndex = 58720;

class NNPPEMEEDPN : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* OOFICJCDGPN; // 0x18
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x20
	::MoleMole::MonoGamepadModule* HODMBNFLLCG; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNPPEMEEDPN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NNPPEMEEDPN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NNPPEMEEDPN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNPPEMEEDPN_OOMHGIGLFKE_OFFSET))(this);
	}
};
