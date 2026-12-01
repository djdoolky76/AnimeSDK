#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define DNCHNGNDFKB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12EF1160)
#define DNCHNGNDFKB_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x12EF11E0)
#define DNCHNGNDFKB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12EF0FF0)
#define DNCHNGNDFKB__CTOR_OFFSET UNITYSDK_OFFSET(0x12EF1390)

inline static constexpr unsigned int DNCHNGNDFKB_TypeDefinitionIndex = 82907;

class DNCHNGNDFKB : public ::HMFKLNIKKFM
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x30
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNCHNGNDFKB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DNCHNGNDFKB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNCHNGNDFKB_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNCHNGNDFKB_OOMHGIGLFKE_OFFSET))(this);
	}
};
