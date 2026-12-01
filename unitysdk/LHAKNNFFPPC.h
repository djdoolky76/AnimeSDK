#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define LHAKNNFFPPC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13F3CD00)
#define LHAKNNFFPPC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13F3CC30)
#define LHAKNNFFPPC__CTOR_OFFSET UNITYSDK_OFFSET(0x13F3CCF0)

inline static constexpr unsigned int LHAKNNFFPPC_TypeDefinitionIndex = 85776;

class LHAKNNFFPPC : public ::NCDBOLPGMJP
{
public:
	::BAMNBJMCMFE* JLKNGIMLPOM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHAKNNFFPPC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LHAKNNFFPPC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LHAKNNFFPPC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
