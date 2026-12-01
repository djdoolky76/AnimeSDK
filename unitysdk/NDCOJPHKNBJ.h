#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define NDCOJPHKNBJ_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x15FBAB90)
#define NDCOJPHKNBJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15FBAB10)
#define NDCOJPHKNBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15FBABD0)

inline static constexpr unsigned int NDCOJPHKNBJ_TypeDefinitionIndex = 69289;

class NDCOJPHKNBJ : public ::HMFKLNIKKFM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDCOJPHKNBJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NDCOJPHKNBJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDCOJPHKNBJ_PBHNDPLMOKE_OFFSET))(this);
	}
};
