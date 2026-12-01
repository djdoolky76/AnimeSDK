#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }

#define OMGHHGJKBDG_MJLCHJEDPIG_HKCNKOCNNOK_OFFSET UNITYSDK_OFFSET(0x15E14A70)
#define OMGHHGJKBDG_MJLCHJEDPIG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15E149D0)
#define OMGHHGJKBDG_MJLCHJEDPIG_OACJEKHEEFA_OFFSET UNITYSDK_OFFSET(0x15E14A80)
#define OMGHHGJKBDG_MJLCHJEDPIG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15E14930)
#define OMGHHGJKBDG_MJLCHJEDPIG__CTOR_OFFSET UNITYSDK_OFFSET(0x15E149C0)

inline static constexpr unsigned int OMGHHGJKBDG_MJLCHJEDPIG_TypeDefinitionIndex = 63838;

class OMGHHGJKBDG_MJLCHJEDPIG : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* _MKHEGHBCJJH_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMGHHGJKBDG_MJLCHJEDPIG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OMGHHGJKBDG_MJLCHJEDPIG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OMGHHGJKBDG_MJLCHJEDPIG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void HKCNKOCNNOK(::MonoUITableScrollV2* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + OMGHHGJKBDG_MJLCHJEDPIG_HKCNKOCNNOK_OFFSET))(this, HNKPIJBBEMN);
	}

	::MonoUITableScrollV2* OACJEKHEEFA()
	{
		return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMGHHGJKBDG_MJLCHJEDPIG_OACJEKHEEFA_OFFSET))(this);
	}
};
