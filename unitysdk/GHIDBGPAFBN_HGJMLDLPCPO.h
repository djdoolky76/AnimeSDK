#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define GHIDBGPAFBN_HGJMLDLPCPO_LODFNINGFDH_OFFSET UNITYSDK_OFFSET(0x151F27B0)
#define GHIDBGPAFBN_HGJMLDLPCPO_OCGJEGHEHMH_OFFSET UNITYSDK_OFFSET(0x151F27A0)
#define GHIDBGPAFBN_HGJMLDLPCPO_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x151F2640)
#define GHIDBGPAFBN_HGJMLDLPCPO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x151F25A0)
#define GHIDBGPAFBN_HGJMLDLPCPO__CTOR_OFFSET UNITYSDK_OFFSET(0x151F2710)

inline static constexpr unsigned int GHIDBGPAFBN_HGJMLDLPCPO_TypeDefinitionIndex = 94633;

class GHIDBGPAFBN_HGJMLDLPCPO : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* FPJPEKCBFFI; // 0x0
	::UnityEngine::RectTransform* _FOCMJNBFAAB_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHIDBGPAFBN_HGJMLDLPCPO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GHIDBGPAFBN_HGJMLDLPCPO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHIDBGPAFBN_HGJMLDLPCPO_PBHNDPLMOKE_OFFSET))(this);
	}

	::UnityEngine::RectTransform* OCGJEGHEHMH()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHIDBGPAFBN_HGJMLDLPCPO_OCGJEGHEHMH_OFFSET))(this);
	}

	::System::Void LODFNINGFDH(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + GHIDBGPAFBN_HGJMLDLPCPO_LODFNINGFDH_OFFSET))(this, HNKPIJBBEMN);
	}
};
