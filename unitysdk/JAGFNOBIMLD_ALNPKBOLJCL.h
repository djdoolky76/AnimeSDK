#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define JAGFNOBIMLD_ALNPKBOLJCL_LKIMJAPNDPN_OFFSET UNITYSDK_OFFSET(0x165AFF10)
#define JAGFNOBIMLD_ALNPKBOLJCL_MJLFJPBLIJI_OFFSET UNITYSDK_OFFSET(0x165AFF20)
#define JAGFNOBIMLD_ALNPKBOLJCL_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x165AFDB0)
#define JAGFNOBIMLD_ALNPKBOLJCL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x165AFD10)
#define JAGFNOBIMLD_ALNPKBOLJCL__CTOR_OFFSET UNITYSDK_OFFSET(0x165AFE80)

inline static constexpr unsigned int JAGFNOBIMLD_ALNPKBOLJCL_TypeDefinitionIndex = 42045;

class JAGFNOBIMLD_ALNPKBOLJCL : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* JHFPIGAGHAG; // 0x0
	::UnityEngine::Transform* _NGLDHCAKOGG_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGFNOBIMLD_ALNPKBOLJCL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JAGFNOBIMLD_ALNPKBOLJCL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGFNOBIMLD_ALNPKBOLJCL_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void LKIMJAPNDPN(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + JAGFNOBIMLD_ALNPKBOLJCL_LKIMJAPNDPN_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Transform* MJLFJPBLIJI()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAGFNOBIMLD_ALNPKBOLJCL_MJLFJPBLIJI_OFFSET))(this);
	}
};
