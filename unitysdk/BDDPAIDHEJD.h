#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define BDDPAIDHEJD_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x17DC6F20)
#define BDDPAIDHEJD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17DC6EA0)
#define BDDPAIDHEJD__CTOR_OFFSET UNITYSDK_OFFSET(0x17DC6F60)

inline static constexpr unsigned int BDDPAIDHEJD_TypeDefinitionIndex = 39317;

class BDDPAIDHEJD : public ::HMFKLNIKKFM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDDPAIDHEJD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BDDPAIDHEJD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDDPAIDHEJD_PBHNDPLMOKE_OFFSET))(this);
	}
};
