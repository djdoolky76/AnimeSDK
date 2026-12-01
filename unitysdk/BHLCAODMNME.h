#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define BHLCAODMNME_AGGIDDFAJGI_OFFSET UNITYSDK_OFFSET(0x16A77800)
#define BHLCAODMNME_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x16A777C0)
#define BHLCAODMNME_IAIEEJHILDP_OFFSET UNITYSDK_OFFSET(0x16A77790)
#define BHLCAODMNME_IDJIPBGKGCM_OFFSET UNITYSDK_OFFSET(0x16A777E0)
#define BHLCAODMNME_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x16A777A0)
#define BHLCAODMNME_LFIPIIAHODH_OFFSET UNITYSDK_OFFSET(0x16A777F0)
#define BHLCAODMNME_LLIMOFLEOJP_OFFSET UNITYSDK_OFFSET(0x16A777B0)
#define BHLCAODMNME_MGIHKDMOINH_OFFSET UNITYSDK_OFFSET(0x16A777D0)
#define BHLCAODMNME_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x16A774F0)
#define BHLCAODMNME_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16A77400)
#define BHLCAODMNME__CTOR_OFFSET UNITYSDK_OFFSET(0x16A77700)

inline static constexpr unsigned int BHLCAODMNME_TypeDefinitionIndex = 57225;

class BHLCAODMNME : public ::HMFKLNIKKFM
{
public:
	::MonoUITableScrollV2* _JACLOLMAKMG_k__BackingField; // 0x28
	::UnityEngine::RectTransform* _HMBBPHBGPEF_k__BackingField; // 0x30
	::MoleMole::MonoGamepadCustomList* _LJBFKCBGCBN_k__BackingField; // 0x38
	::UnityEngine::RectTransform* _OFGPJEKADJN_k__BackingField; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHLCAODMNME__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BHLCAODMNME_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHLCAODMNME_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void IAIEEJHILDP(::MoleMole::MonoGamepadCustomList* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadCustomList*))((::PBYTE)hIl2Cpp + BHLCAODMNME_IAIEEJHILDP_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::RectTransform* IKEEEOJDOLH()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHLCAODMNME_IKEEEOJDOLH_OFFSET))(this);
	}

	::System::Void LLIMOFLEOJP(::MonoUITableScrollV2* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + BHLCAODMNME_LLIMOFLEOJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + BHLCAODMNME_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::RectTransform* MGIHKDMOINH()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHLCAODMNME_MGIHKDMOINH_OFFSET))(this);
	}

	::MonoUITableScrollV2* IDJIPBGKGCM()
	{
		return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHLCAODMNME_IDJIPBGKGCM_OFFSET))(this);
	}

	::MoleMole::MonoGamepadCustomList* LFIPIIAHODH()
	{
		return ((::MoleMole::MonoGamepadCustomList*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHLCAODMNME_LFIPIIAHODH_OFFSET))(this);
	}

	::System::Void AGGIDDFAJGI(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + BHLCAODMNME_AGGIDDFAJGI_OFFSET))(this, HNKPIJBBEMN);
	}
};
