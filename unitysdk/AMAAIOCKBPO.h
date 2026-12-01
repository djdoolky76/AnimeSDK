#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIBangkovItemInfoWidgetController; }
namespace MoleMole { class UIControlCollection; }
template <typename T> class DKHLMKMHCDN_1;

#define AMAAIOCKBPO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13834200)
#define AMAAIOCKBPO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13834170)
#define AMAAIOCKBPO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13834030)
#define AMAAIOCKBPO__CTOR_OFFSET UNITYSDK_OFFSET(0x138341F0)

inline static constexpr unsigned int AMAAIOCKBPO_TypeDefinitionIndex = 47570;

class AMAAIOCKBPO : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIBangkovItemInfoWidgetController*>* JPAIEIPPMNA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAAIOCKBPO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AMAAIOCKBPO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AMAAIOCKBPO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAAIOCKBPO_OOMHGIGLFKE_OFFSET))(this);
	}
};
