#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define JAGFNOBIMLD_IECJOOIJGCK_LKIMJAPNDPN_OFFSET UNITYSDK_OFFSET(0x14700260)
#define JAGFNOBIMLD_IECJOOIJGCK_MJLFJPBLIJI_OFFSET UNITYSDK_OFFSET(0x14700280)
#define JAGFNOBIMLD_IECJOOIJGCK_NDBJNGKLBHN_OFFSET UNITYSDK_OFFSET(0x14700270)
#define JAGFNOBIMLD_IECJOOIJGCK_NKBIEPNNGNM_OFFSET UNITYSDK_OFFSET(0x14700290)
#define JAGFNOBIMLD_IECJOOIJGCK_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x14700090)
#define JAGFNOBIMLD_IECJOOIJGCK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x146FFFE0)
#define JAGFNOBIMLD_IECJOOIJGCK__CTOR_OFFSET UNITYSDK_OFFSET(0x147001D0)

inline static constexpr unsigned int JAGFNOBIMLD_IECJOOIJGCK_TypeDefinitionIndex = 42046;

class JAGFNOBIMLD_IECJOOIJGCK : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* JHFPIGAGHAG; // 0x0
	// static const ::System::String* PLNDJKBJGHA; // 0x0
	::UnityEngine::Transform* _NGLDHCAKOGG_k__BackingField; // 0x28
	::UnityEngine::Transform* _JBLOFFIJMCI_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGFNOBIMLD_IECJOOIJGCK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JAGFNOBIMLD_IECJOOIJGCK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void LKIMJAPNDPN(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + JAGFNOBIMLD_IECJOOIJGCK_LKIMJAPNDPN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NDBJNGKLBHN(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + JAGFNOBIMLD_IECJOOIJGCK_NDBJNGKLBHN_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Transform* MJLFJPBLIJI()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGFNOBIMLD_IECJOOIJGCK_MJLFJPBLIJI_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGFNOBIMLD_IECJOOIJGCK_PBHNDPLMOKE_OFFSET))(this);
	}

	::UnityEngine::Transform* NKBIEPNNGNM()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGFNOBIMLD_IECJOOIJGCK_NKBIEPNNGNM_OFFSET))(this);
	}
};
