#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define IBKCEJHDLOG_BKKOLNGIAJC_HBFKKPNMDJC_OFFSET UNITYSDK_OFFSET(0x19CFC000)
#define IBKCEJHDLOG_BKKOLNGIAJC_HKNCFHFNAPE_OFFSET UNITYSDK_OFFSET(0x19CFC0F0)
#define IBKCEJHDLOG_BKKOLNGIAJC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19CFC050)
#define IBKCEJHDLOG_BKKOLNGIAJC_KFHDIIHPPOF_OFFSET UNITYSDK_OFFSET(0x19CFC040)
#define IBKCEJHDLOG_BKKOLNGIAJC_KGOGLGKMGID_OFFSET UNITYSDK_OFFSET(0x19CFC010)
#define IBKCEJHDLOG_BKKOLNGIAJC_NHHKMDOHINB_OFFSET UNITYSDK_OFFSET(0x19CFC020)
#define IBKCEJHDLOG_BKKOLNGIAJC_ONOMAMILOPI_OFFSET UNITYSDK_OFFSET(0x19CFC030)
#define IBKCEJHDLOG_BKKOLNGIAJC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19CFBF20)
#define IBKCEJHDLOG_BKKOLNGIAJC__CTOR_OFFSET UNITYSDK_OFFSET(0x19CFBFF0)

inline static constexpr unsigned int IBKCEJHDLOG_BKKOLNGIAJC_TypeDefinitionIndex = 60953;

class IBKCEJHDLOG_BKKOLNGIAJC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* _NMBBPJCGNDI_k__BackingField; // 0x18
	::UnityEngine::GameObject* _LCNIEMCJJPM_k__BackingField; // 0x20
	::UnityEngine::GameObject* _IHGJIAFBBOP_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBKCEJHDLOG_BKKOLNGIAJC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IBKCEJHDLOG_BKKOLNGIAJC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HBFKKPNMDJC(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + IBKCEJHDLOG_BKKOLNGIAJC_HBFKKPNMDJC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KGOGLGKMGID(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + IBKCEJHDLOG_BKKOLNGIAJC_KGOGLGKMGID_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NHHKMDOHINB(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + IBKCEJHDLOG_BKKOLNGIAJC_NHHKMDOHINB_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::GameObject* ONOMAMILOPI()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBKCEJHDLOG_BKKOLNGIAJC_ONOMAMILOPI_OFFSET))(this);
	}

	::UnityEngine::GameObject* KFHDIIHPPOF()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBKCEJHDLOG_BKKOLNGIAJC_KFHDIIHPPOF_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IBKCEJHDLOG_BKKOLNGIAJC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::GameObject* HKNCFHFNAPE()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBKCEJHDLOG_BKKOLNGIAJC_HKNCFHFNAPE_OFFSET))(this);
	}
};
