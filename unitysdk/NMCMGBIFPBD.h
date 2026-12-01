#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define NMCMGBIFPBD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1358E410)
#define NMCMGBIFPBD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1358E350)
#define NMCMGBIFPBD__CTOR_OFFSET UNITYSDK_OFFSET(0x1358E400)

inline static constexpr unsigned int NMCMGBIFPBD_TypeDefinitionIndex = 49518;

class NMCMGBIFPBD : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* OCOPLGNCIBN; // 0x18
	::UnityEngine::RectTransform* FKJACPEMBGP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMCMGBIFPBD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NMCMGBIFPBD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NMCMGBIFPBD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
