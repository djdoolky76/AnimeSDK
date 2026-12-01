#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIMusicBattleInLevelInteractWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
template <typename T> class DKHLMKMHCDN_1;

#define NDALEANMIOH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x140CB6A0)
#define NDALEANMIOH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x140CB610)
#define NDALEANMIOH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x140CB410)
#define NDALEANMIOH__CTOR_OFFSET UNITYSDK_OFFSET(0x140CB690)

inline static constexpr unsigned int NDALEANMIOH_TypeDefinitionIndex = 48466;

class NDALEANMIOH : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* GCCOECMAHJE; // 0x18
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x20
	::UnityEngine::GameObject* GEIONAMKHPI; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIMusicBattleInLevelInteractWidgetController*>* BLMDCCLGAPF; // 0x30
	::UnityEngine::RectTransform* LACCMNJFJMA; // 0x38
	::JCDKDPFBJEG* JNOMJKOFLOD; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDALEANMIOH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NDALEANMIOH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NDALEANMIOH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDALEANMIOH_OOMHGIGLFKE_OFFSET))(this);
	}
};
