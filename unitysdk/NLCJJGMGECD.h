#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoUIIrregularGrid; }
namespace MoleMole { class UIControlCollection; }

#define NLCJJGMGECD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xF089030)
#define NLCJJGMGECD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xF088FA0)
#define NLCJJGMGECD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xF088E50)
#define NLCJJGMGECD__CTOR_OFFSET UNITYSDK_OFFSET(0xF089020)

inline static constexpr unsigned int NLCJJGMGECD_TypeDefinitionIndex = 46484;

class NLCJJGMGECD : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoUIIrregularGrid* CMJLEJFFLDH; // 0x18
	::EBCLJGKEICM* LJNJLBAILFO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCJJGMGECD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NLCJJGMGECD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCJJGMGECD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NLCJJGMGECD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
