#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }

#define EFCJCDFGIOP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16D3A840)
#define EFCJCDFGIOP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16D3A770)
#define EFCJCDFGIOP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16D3A590)
#define EFCJCDFGIOP__CTOR_OFFSET UNITYSDK_OFFSET(0x16D3A830)

inline static constexpr unsigned int EFCJCDFGIOP_TypeDefinitionIndex = 56729;

class EFCJCDFGIOP : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x18
	::MonoUITableScrollV2* JHIGKAIPEGL; // 0x20
	::MonoUITableScrollV2* DGHANHOADHK; // 0x28
	::EBCLJGKEICM* BPEDIHBAJAC; // 0x30
	::EBCLJGKEICM* BCNODCMCKGM; // 0x38
	::MoleMole::MonoGamepadModule* HECMBDFEHPD; // 0x40
	::MoleMole::MonoGamepadModule* PFCOJCHIGGF; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFCJCDFGIOP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EFCJCDFGIOP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EFCJCDFGIOP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFCJCDFGIOP_OOMHGIGLFKE_OFFSET))(this);
	}
};
