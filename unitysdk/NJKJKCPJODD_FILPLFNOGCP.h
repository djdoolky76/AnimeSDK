#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NJKJKCPJODD_FILPLFNOGCP_ALMILPENDCL_OFFSET UNITYSDK_OFFSET(0x14FFF300)
#define NJKJKCPJODD_FILPLFNOGCP_CKNIJKCJGCH_OFFSET UNITYSDK_OFFSET(0x14FFF2F0)
#define NJKJKCPJODD_FILPLFNOGCP_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x14FFF330)
#define NJKJKCPJODD_FILPLFNOGCP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14FFF350)
#define NJKJKCPJODD_FILPLFNOGCP_IHMGPOJJNEH_OFFSET UNITYSDK_OFFSET(0x14FFF320)
#define NJKJKCPJODD_FILPLFNOGCP_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x14FFF340)
#define NJKJKCPJODD_FILPLFNOGCP_MPPGKNPBKNP_OFFSET UNITYSDK_OFFSET(0x14FFF310)
#define NJKJKCPJODD_FILPLFNOGCP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14FFF210)
#define NJKJKCPJODD_FILPLFNOGCP__CTOR_OFFSET UNITYSDK_OFFSET(0x14FFF2E0)

inline static constexpr unsigned int NJKJKCPJODD_FILPLFNOGCP_TypeDefinitionIndex = 41826;

class NJKJKCPJODD_FILPLFNOGCP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* _CABFNHHJFFG_k__BackingField; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x20
	::UnityEngine::GameObject* _NJDKIDIPOAL_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKJKCPJODD_FILPLFNOGCP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NJKJKCPJODD_FILPLFNOGCP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void CKNIJKCJGCH(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + NJKJKCPJODD_FILPLFNOGCP_CKNIJKCJGCH_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::GameObject* ALMILPENDCL()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKJKCPJODD_FILPLFNOGCP_ALMILPENDCL_OFFSET))(this);
	}

	::UnityEngine::GameObject* MPPGKNPBKNP()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKJKCPJODD_FILPLFNOGCP_MPPGKNPBKNP_OFFSET))(this);
	}

	::System::Void IHMGPOJJNEH(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + NJKJKCPJODD_FILPLFNOGCP_IHMGPOJJNEH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + NJKJKCPJODD_FILPLFNOGCP_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKJKCPJODD_FILPLFNOGCP_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NJKJKCPJODD_FILPLFNOGCP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
