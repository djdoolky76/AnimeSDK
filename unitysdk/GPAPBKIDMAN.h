#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GPAPBKIDMAN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17E23F60)
#define GPAPBKIDMAN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17E23ED0)
#define GPAPBKIDMAN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17E23D20)
#define GPAPBKIDMAN__CTOR_OFFSET UNITYSDK_OFFSET(0x17E23F50)

inline static constexpr unsigned int GPAPBKIDMAN_TypeDefinitionIndex = 48891;

class GPAPBKIDMAN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* IECMILHLJEM; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* BDKGGPAEOAN; // 0x20
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x28
	::UnityEngine::RectTransform* CCLIFPHMPAC; // 0x30
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x38
	::UnityEngine::RectTransform* ENOMFDKJKAO; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPAPBKIDMAN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPAPBKIDMAN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPAPBKIDMAN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPAPBKIDMAN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
