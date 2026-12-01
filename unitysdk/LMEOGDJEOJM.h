#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define LMEOGDJEOJM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12E65E60)
#define LMEOGDJEOJM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12E65D60)
#define LMEOGDJEOJM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12E65BA0)
#define LMEOGDJEOJM__CTOR_OFFSET UNITYSDK_OFFSET(0x12E65E50)

inline static constexpr unsigned int LMEOGDJEOJM_TypeDefinitionIndex = 88721;

class LMEOGDJEOJM : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* LJPKMJBOOPB; // 0x18
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x20
	::FBHGBBPGIDE* NGMKEEJLIGD; // 0x28
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMEOGDJEOJM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LMEOGDJEOJM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMEOGDJEOJM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LMEOGDJEOJM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
