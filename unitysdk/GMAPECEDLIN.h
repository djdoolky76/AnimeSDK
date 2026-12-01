#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }

#define GMAPECEDLIN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17CACD70)
#define GMAPECEDLIN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17CACCA0)
#define GMAPECEDLIN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17CACB50)
#define GMAPECEDLIN__CTOR_OFFSET UNITYSDK_OFFSET(0x17CACD60)

inline static constexpr unsigned int GMAPECEDLIN_TypeDefinitionIndex = 40626;

class GMAPECEDLIN : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* ONICIMCHOOM; // 0x18
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMAPECEDLIN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GMAPECEDLIN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMAPECEDLIN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GMAPECEDLIN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
