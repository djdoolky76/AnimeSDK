#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define FNEDEDBPMDK_ILEFAHOHKGK_DLLHBIFIOIL_OFFSET UNITYSDK_OFFSET(0x13BD6DA0)
#define FNEDEDBPMDK_ILEFAHOHKGK_GCBPJIOJDBD_OFFSET UNITYSDK_OFFSET(0x13BD6D80)
#define FNEDEDBPMDK_ILEFAHOHKGK_HJGNDHEFNMJ_OFFSET UNITYSDK_OFFSET(0x13BD6D90)
#define FNEDEDBPMDK_ILEFAHOHKGK_MAJMHHKCIIA_OFFSET UNITYSDK_OFFSET(0x13BD6DB0)
#define FNEDEDBPMDK_ILEFAHOHKGK_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x13BD6BB0)
#define FNEDEDBPMDK_ILEFAHOHKGK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13BD6B00)
#define FNEDEDBPMDK_ILEFAHOHKGK__CTOR_OFFSET UNITYSDK_OFFSET(0x13BD6CF0)

inline static constexpr unsigned int FNEDEDBPMDK_ILEFAHOHKGK_TypeDefinitionIndex = 64736;

class FNEDEDBPMDK_ILEFAHOHKGK : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* DIGCNCHPNFD; // 0x0
	// static const ::System::String* MOCGFBKBFJA; // 0x0
	::UnityEngine::RectTransform* _POEGCLNBAJM_k__BackingField; // 0x28
	::UnityEngine::RectTransform* _HJKBOLNJEAL_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNEDEDBPMDK_ILEFAHOHKGK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FNEDEDBPMDK_ILEFAHOHKGK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void GCBPJIOJDBD(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + FNEDEDBPMDK_ILEFAHOHKGK_GCBPJIOJDBD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HJGNDHEFNMJ(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + FNEDEDBPMDK_ILEFAHOHKGK_HJGNDHEFNMJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNEDEDBPMDK_ILEFAHOHKGK_PBHNDPLMOKE_OFFSET))(this);
	}

	::UnityEngine::RectTransform* DLLHBIFIOIL()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNEDEDBPMDK_ILEFAHOHKGK_DLLHBIFIOIL_OFFSET))(this);
	}

	::UnityEngine::RectTransform* MAJMHHKCIIA()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNEDEDBPMDK_ILEFAHOHKGK_MAJMHHKCIIA_OFFSET))(this);
	}
};
