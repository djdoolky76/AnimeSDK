#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }

#define JHIMJOHGAIF_JJDLMEDHGIB_HKCNKOCNNOK_OFFSET UNITYSDK_OFFSET(0xFED0030)
#define JHIMJOHGAIF_JJDLMEDHGIB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xFED0050)
#define JHIMJOHGAIF_JJDLMEDHGIB_OACJEKHEEFA_OFFSET UNITYSDK_OFFSET(0xFED0040)
#define JHIMJOHGAIF_JJDLMEDHGIB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xFECFF90)
#define JHIMJOHGAIF_JJDLMEDHGIB__CTOR_OFFSET UNITYSDK_OFFSET(0xFED0020)

inline static constexpr unsigned int JHIMJOHGAIF_JJDLMEDHGIB_TypeDefinitionIndex = 45657;

class JHIMJOHGAIF_JJDLMEDHGIB : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* _MKHEGHBCJJH_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHIMJOHGAIF_JJDLMEDHGIB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHIMJOHGAIF_JJDLMEDHGIB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HKCNKOCNNOK(::MonoUITableScrollV2* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + JHIMJOHGAIF_JJDLMEDHGIB_HKCNKOCNNOK_OFFSET))(this, HNKPIJBBEMN);
	}

	::MonoUITableScrollV2* OACJEKHEEFA()
	{
		return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHIMJOHGAIF_JJDLMEDHGIB_OACJEKHEEFA_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHIMJOHGAIF_JJDLMEDHGIB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
