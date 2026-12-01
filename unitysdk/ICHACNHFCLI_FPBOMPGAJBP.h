#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }

#define ICHACNHFCLI_FPBOMPGAJBP_HGECHAGOGJA_OFFSET UNITYSDK_OFFSET(0x155E6690)
#define ICHACNHFCLI_FPBOMPGAJBP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x155E65F0)
#define ICHACNHFCLI_FPBOMPGAJBP_LNIBOKMGPHN_OFFSET UNITYSDK_OFFSET(0x155E66A0)
#define ICHACNHFCLI_FPBOMPGAJBP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x155E6550)
#define ICHACNHFCLI_FPBOMPGAJBP__CTOR_OFFSET UNITYSDK_OFFSET(0x155E65E0)

inline static constexpr unsigned int ICHACNHFCLI_FPBOMPGAJBP_TypeDefinitionIndex = 57394;

class ICHACNHFCLI_FPBOMPGAJBP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animation* _DBELCPKMMOJ_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICHACNHFCLI_FPBOMPGAJBP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICHACNHFCLI_FPBOMPGAJBP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICHACNHFCLI_FPBOMPGAJBP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void HGECHAGOGJA(::UnityEngine::Animation* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animation*))((::PBYTE)hIl2Cpp + ICHACNHFCLI_FPBOMPGAJBP_HGECHAGOGJA_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Animation* LNIBOKMGPHN()
	{
		return ((::UnityEngine::Animation*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICHACNHFCLI_FPBOMPGAJBP_LNIBOKMGPHN_OFFSET))(this);
	}
};
