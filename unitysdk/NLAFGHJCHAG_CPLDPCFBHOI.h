#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define NLAFGHJCHAG_CPLDPCFBHOI_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x170270F0)
#define NLAFGHJCHAG_CPLDPCFBHOI_GKFLFNCAOII_OFFSET UNITYSDK_OFFSET(0x17027100)
#define NLAFGHJCHAG_CPLDPCFBHOI_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x170270D0)
#define NLAFGHJCHAG_CPLDPCFBHOI_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x170270E0)
#define NLAFGHJCHAG_CPLDPCFBHOI_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x17026F00)
#define NLAFGHJCHAG_CPLDPCFBHOI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17026DB0)
#define NLAFGHJCHAG_CPLDPCFBHOI__CTOR_OFFSET UNITYSDK_OFFSET(0x17027040)

inline static constexpr unsigned int NLAFGHJCHAG_CPLDPCFBHOI_TypeDefinitionIndex = 94238;

class NLAFGHJCHAG_CPLDPCFBHOI : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* EDELDLGBFFG; // 0x0
	// static const ::System::String* FOCOEFHMDHA; // 0x0
	::UnityEngine::GameObject* _OFGPJEKADJN_k__BackingField; // 0x28
	::FBHGBBPGIDE* _FHBFMJIPBPN_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLAFGHJCHAG_CPLDPCFBHOI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NLAFGHJCHAG_CPLDPCFBHOI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::FBHGBBPGIDE* HDBDPOJPCAG()
	{
		return ((::FBHGBBPGIDE*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLAFGHJCHAG_CPLDPCFBHOI_HDBDPOJPCAG_OFFSET))(this);
	}

	::UnityEngine::GameObject* IKEEEOJDOLH()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLAFGHJCHAG_CPLDPCFBHOI_IKEEEOJDOLH_OFFSET))(this);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + NLAFGHJCHAG_CPLDPCFBHOI_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLAFGHJCHAG_CPLDPCFBHOI_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void GKFLFNCAOII(::FBHGBBPGIDE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + NLAFGHJCHAG_CPLDPCFBHOI_GKFLFNCAOII_OFFSET))(this, HNKPIJBBEMN);
	}
};
