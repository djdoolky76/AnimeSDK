#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define HAHLLEJOFPA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13BB3DD0)
#define HAHLLEJOFPA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13BB3CC0)
#define HAHLLEJOFPA__CTOR_OFFSET UNITYSDK_OFFSET(0x13BB3DC0)

inline static constexpr unsigned int HAHLLEJOFPA_TypeDefinitionIndex = 82600;

class HAHLLEJOFPA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FKJACPEMBGP; // 0x18
	::MonoUITableScrollV2* OCOPLGNCIBN; // 0x20
	::BAMNBJMCMFE* MFBCPMKJMAL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAHLLEJOFPA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HAHLLEJOFPA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HAHLLEJOFPA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
