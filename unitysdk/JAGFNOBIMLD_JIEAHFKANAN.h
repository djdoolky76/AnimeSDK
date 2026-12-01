#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define JAGFNOBIMLD_JIEAHFKANAN_HKFCHIEJGCE_OFFSET UNITYSDK_OFFSET(0x1A1692C0)
#define JAGFNOBIMLD_JIEAHFKANAN_LKIMJAPNDPN_OFFSET UNITYSDK_OFFSET(0x1A1692E0)
#define JAGFNOBIMLD_JIEAHFKANAN_MJLFJPBLIJI_OFFSET UNITYSDK_OFFSET(0x1A1692D0)
#define JAGFNOBIMLD_JIEAHFKANAN_NDBJNGKLBHN_OFFSET UNITYSDK_OFFSET(0x1A1692A0)
#define JAGFNOBIMLD_JIEAHFKANAN_NKBIEPNNGNM_OFFSET UNITYSDK_OFFSET(0x1A169290)
#define JAGFNOBIMLD_JIEAHFKANAN_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1A169050)
#define JAGFNOBIMLD_JIEAHFKANAN_PGHFLNKGEPA_OFFSET UNITYSDK_OFFSET(0x1A1692B0)
#define JAGFNOBIMLD_JIEAHFKANAN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A168F80)
#define JAGFNOBIMLD_JIEAHFKANAN__CTOR_OFFSET UNITYSDK_OFFSET(0x1A169200)

inline static constexpr unsigned int JAGFNOBIMLD_JIEAHFKANAN_TypeDefinitionIndex = 42047;

class JAGFNOBIMLD_JIEAHFKANAN : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* JHFPIGAGHAG; // 0x0
	// static const ::System::String* PLNDJKBJGHA; // 0x0
	// static const ::System::String* GJHPMPJODJJ; // 0x0
	::UnityEngine::Transform* _NGLDHCAKOGG_k__BackingField; // 0x28
	::UnityEngine::Transform* _BHCGOFEHCCM_k__BackingField; // 0x30
	::UnityEngine::Transform* _JBLOFFIJMCI_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGFNOBIMLD_JIEAHFKANAN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JAGFNOBIMLD_JIEAHFKANAN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::Transform* NKBIEPNNGNM()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGFNOBIMLD_JIEAHFKANAN_NKBIEPNNGNM_OFFSET))(this);
	}

	::System::Void NDBJNGKLBHN(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + JAGFNOBIMLD_JIEAHFKANAN_NDBJNGKLBHN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PGHFLNKGEPA(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + JAGFNOBIMLD_JIEAHFKANAN_PGHFLNKGEPA_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Transform* HKFCHIEJGCE()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGFNOBIMLD_JIEAHFKANAN_HKFCHIEJGCE_OFFSET))(this);
	}

	::UnityEngine::Transform* MJLFJPBLIJI()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGFNOBIMLD_JIEAHFKANAN_MJLFJPBLIJI_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGFNOBIMLD_JIEAHFKANAN_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void LKIMJAPNDPN(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + JAGFNOBIMLD_JIEAHFKANAN_LKIMJAPNDPN_OFFSET))(this, HNKPIJBBEMN);
	}
};
