#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define AFJLCEFGHJL_BJNNLIJBJKN_BPDPEJAECCM_OFFSET UNITYSDK_OFFSET(0x144ADB50)
#define AFJLCEFGHJL_BJNNLIJBJKN_CIIMJBFNOKA_OFFSET UNITYSDK_OFFSET(0x144ADB60)
#define AFJLCEFGHJL_BJNNLIJBJKN_HACEFAFLHJG_OFFSET UNITYSDK_OFFSET(0x144ADB30)
#define AFJLCEFGHJL_BJNNLIJBJKN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x144ADA90)
#define AFJLCEFGHJL_BJNNLIJBJKN_JJOBJEJGCCG_OFFSET UNITYSDK_OFFSET(0x144ADB40)
#define AFJLCEFGHJL_BJNNLIJBJKN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x144AD9D0)
#define AFJLCEFGHJL_BJNNLIJBJKN__CTOR_OFFSET UNITYSDK_OFFSET(0x144ADA80)

inline static constexpr unsigned int AFJLCEFGHJL_BJNNLIJBJKN_TypeDefinitionIndex = 96345;

class AFJLCEFGHJL_BJNNLIJBJKN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* _NLIEOEMPGGA_k__BackingField; // 0x18
	::UnityEngine::Transform* _CCILLDAOBIP_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJLCEFGHJL_BJNNLIJBJKN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFJLCEFGHJL_BJNNLIJBJKN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFJLCEFGHJL_BJNNLIJBJKN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void HACEFAFLHJG(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + AFJLCEFGHJL_BJNNLIJBJKN_HACEFAFLHJG_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Transform* JJOBJEJGCCG()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJLCEFGHJL_BJNNLIJBJKN_JJOBJEJGCCG_OFFSET))(this);
	}

	::System::Void BPDPEJAECCM(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + AFJLCEFGHJL_BJNNLIJBJKN_BPDPEJAECCM_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Transform* CIIMJBFNOKA()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJLCEFGHJL_BJNNLIJBJKN_CIIMJBFNOKA_OFFSET))(this);
	}
};
