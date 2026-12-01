#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }

#define BEOIDIBMIKN_DKKCFIDFGDB_DGLHCFHFCFI_OFFSET UNITYSDK_OFFSET(0x16A59870)
#define BEOIDIBMIKN_DKKCFIDFGDB_OLANJHFIHII_OFFSET UNITYSDK_OFFSET(0x16A59860)
#define BEOIDIBMIKN_DKKCFIDFGDB_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x16A59700)
#define BEOIDIBMIKN_DKKCFIDFGDB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16A59660)
#define BEOIDIBMIKN_DKKCFIDFGDB__CTOR_OFFSET UNITYSDK_OFFSET(0x16A597D0)

inline static constexpr unsigned int BEOIDIBMIKN_DKKCFIDFGDB_TypeDefinitionIndex = 40325;

class BEOIDIBMIKN_DKKCFIDFGDB : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* NACPIOJMJFF; // 0x0
	::UnityEngine::CanvasGroup* _BFOOIFGNECI_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEOIDIBMIKN_DKKCFIDFGDB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BEOIDIBMIKN_DKKCFIDFGDB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OLANJHFIHII(::UnityEngine::CanvasGroup* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::CanvasGroup*))((::PBYTE)hIl2Cpp + BEOIDIBMIKN_DKKCFIDFGDB_OLANJHFIHII_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEOIDIBMIKN_DKKCFIDFGDB_PBHNDPLMOKE_OFFSET))(this);
	}

	::UnityEngine::CanvasGroup* DGLHCFHFCFI()
	{
		return ((::UnityEngine::CanvasGroup*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEOIDIBMIKN_DKKCFIDFGDB_DGLHCFHFCFI_OFFSET))(this);
	}
};
