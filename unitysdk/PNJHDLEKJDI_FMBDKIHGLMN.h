#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define PNJHDLEKJDI_FMBDKIHGLMN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1F95EB70)
#define PNJHDLEKJDI_FMBDKIHGLMN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1F95EB10)
#define PNJHDLEKJDI_FMBDKIHGLMN__CTOR_OFFSET UNITYSDK_OFFSET(0x1F95EB60)

inline static constexpr unsigned int PNJHDLEKJDI_FMBDKIHGLMN_TypeDefinitionIndex = 82720;

class PNJHDLEKJDI_FMBDKIHGLMN : public ::NCDBOLPGMJP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNJHDLEKJDI_FMBDKIHGLMN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNJHDLEKJDI_FMBDKIHGLMN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNJHDLEKJDI_FMBDKIHGLMN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
