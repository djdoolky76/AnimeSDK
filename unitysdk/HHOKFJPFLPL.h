#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIMainCityMiniMenuButtonWidgetController; }
namespace UnityEngine { class GameObject; }
template <typename T> class FJPHOODKIEN_1;

#define HHOKFJPFLPL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xCFFB740)
#define HHOKFJPFLPL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xCFFB690)
#define HHOKFJPFLPL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xCFFB4B0)
#define HHOKFJPFLPL__CTOR_OFFSET UNITYSDK_OFFSET(0xCFFB730)

inline static constexpr unsigned int HHOKFJPFLPL_TypeDefinitionIndex = 85976;

class HHOKFJPFLPL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x18
	::FJPHOODKIEN_1<::MoleMole::UIMainCityMiniMenuButtonWidgetController*>* MHJCJPAOCME; // 0x20
	::JCDKDPFBJEG* DJBBPFCMMPE; // 0x28
	::FBHGBBPGIDE* LEEIDMIJICD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHOKFJPFLPL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HHOKFJPFLPL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HHOKFJPFLPL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHOKFJPFLPL_OOMHGIGLFKE_OFFSET))(this);
	}
};
