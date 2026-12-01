#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define BFIEPEIGICK_PFJFJABKHLL_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x17791960)
#define BFIEPEIGICK_PFJFJABKHLL_GKFLFNCAOII_OFFSET UNITYSDK_OFFSET(0x17791940)
#define BFIEPEIGICK_PFJFJABKHLL_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x17791950)
#define BFIEPEIGICK_PFJFJABKHLL_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x17791930)
#define BFIEPEIGICK_PFJFJABKHLL_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x17791760)
#define BFIEPEIGICK_PFJFJABKHLL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17791610)
#define BFIEPEIGICK_PFJFJABKHLL__CTOR_OFFSET UNITYSDK_OFFSET(0x177918A0)

inline static constexpr unsigned int BFIEPEIGICK_PFJFJABKHLL_TypeDefinitionIndex = 54285;

class BFIEPEIGICK_PFJFJABKHLL : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* FOCOEFHMDHA; // 0x0
	// static const ::System::String* EDELDLGBFFG; // 0x0
	::UnityEngine::Transform* _OFGPJEKADJN_k__BackingField; // 0x28
	::FBHGBBPGIDE* _FHBFMJIPBPN_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFIEPEIGICK_PFJFJABKHLL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BFIEPEIGICK_PFJFJABKHLL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::Transform* IKEEEOJDOLH()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFIEPEIGICK_PFJFJABKHLL_IKEEEOJDOLH_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFIEPEIGICK_PFJFJABKHLL_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void GKFLFNCAOII(::FBHGBBPGIDE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + BFIEPEIGICK_PFJFJABKHLL_GKFLFNCAOII_OFFSET))(this, HNKPIJBBEMN);
	}

	::FBHGBBPGIDE* HDBDPOJPCAG()
	{
		return ((::FBHGBBPGIDE*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFIEPEIGICK_PFJFJABKHLL_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + BFIEPEIGICK_PFJFJABKHLL_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}
};
