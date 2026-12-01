#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define FFPEMPMOAPL_ELGACGNBBCK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19A80720)
#define FFPEMPMOAPL_ELGACGNBBCK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19A806C0)
#define FFPEMPMOAPL_ELGACGNBBCK__CTOR_OFFSET UNITYSDK_OFFSET(0x19A80710)

inline static constexpr unsigned int FFPEMPMOAPL_ELGACGNBBCK_TypeDefinitionIndex = 39779;

class FFPEMPMOAPL_ELGACGNBBCK : public ::NCDBOLPGMJP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFPEMPMOAPL_ELGACGNBBCK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FFPEMPMOAPL_ELGACGNBBCK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FFPEMPMOAPL_ELGACGNBBCK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
