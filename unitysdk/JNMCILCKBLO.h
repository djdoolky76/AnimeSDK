#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define JNMCILCKBLO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16298F40)
#define JNMCILCKBLO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16298E70)
#define JNMCILCKBLO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16298CD0)
#define JNMCILCKBLO__CTOR_OFFSET UNITYSDK_OFFSET(0x16298F30)

inline static constexpr unsigned int JNMCILCKBLO_TypeDefinitionIndex = 47340;

class JNMCILCKBLO : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* OKPKAFPAKOP; // 0x18
	::FBHGBBPGIDE* HEKFHMCHKOD; // 0x20
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMCILCKBLO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JNMCILCKBLO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNMCILCKBLO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JNMCILCKBLO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
