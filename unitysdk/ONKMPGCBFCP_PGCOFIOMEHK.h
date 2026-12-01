#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIPersonalInfoWidgetController; }
namespace UnityEngine { class RectTransform; }
template <typename T> class FJPHOODKIEN_1;

#define ONKMPGCBFCP_PGCOFIOMEHK_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x17A2CFB0)
#define ONKMPGCBFCP_PGCOFIOMEHK_CMFOJLGHOKN_OFFSET UNITYSDK_OFFSET(0x17A2CF00)
#define ONKMPGCBFCP_PGCOFIOMEHK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17A2CF10)
#define ONKMPGCBFCP_PGCOFIOMEHK_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x17A2CEF0)
#define ONKMPGCBFCP_PGCOFIOMEHK_MDDDPFBLDAK_OFFSET UNITYSDK_OFFSET(0x17A2CFC0)
#define ONKMPGCBFCP_PGCOFIOMEHK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17A2CE60)
#define ONKMPGCBFCP_PGCOFIOMEHK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17A2CD10)
#define ONKMPGCBFCP_PGCOFIOMEHK__CTOR_OFFSET UNITYSDK_OFFSET(0x17A2CEE0)

inline static constexpr unsigned int ONKMPGCBFCP_PGCOFIOMEHK_TypeDefinitionIndex = 73149;

class ONKMPGCBFCP_PGCOFIOMEHK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* _OFGPJEKADJN_k__BackingField; // 0x18
	::FJPHOODKIEN_1<::MoleMole::UIPersonalInfoWidgetController*>* _ABAMICCPKJM_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONKMPGCBFCP_PGCOFIOMEHK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ONKMPGCBFCP_PGCOFIOMEHK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::RectTransform* IKEEEOJDOLH()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONKMPGCBFCP_PGCOFIOMEHK_IKEEEOJDOLH_OFFSET))(this);
	}

	::System::Void CMFOJLGHOKN(::FJPHOODKIEN_1<::MoleMole::UIPersonalInfoWidgetController*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FJPHOODKIEN_1<::MoleMole::UIPersonalInfoWidgetController*>*))((::PBYTE)hIl2Cpp + ONKMPGCBFCP_PGCOFIOMEHK_CMFOJLGHOKN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ONKMPGCBFCP_PGCOFIOMEHK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + ONKMPGCBFCP_PGCOFIOMEHK_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONKMPGCBFCP_PGCOFIOMEHK_OOMHGIGLFKE_OFFSET))(this);
	}

	::FJPHOODKIEN_1<::MoleMole::UIPersonalInfoWidgetController*>* MDDDPFBLDAK()
	{
		return ((::FJPHOODKIEN_1<::MoleMole::UIPersonalInfoWidgetController*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONKMPGCBFCP_PGCOFIOMEHK_MDDDPFBLDAK_OFFSET))(this);
	}
};
