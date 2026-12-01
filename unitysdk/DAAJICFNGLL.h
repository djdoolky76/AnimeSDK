#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKBOBACNCGM.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class FNPGHDIMGDA;
namespace Nap::NapECS { class EcsWorld; }

#define DAAJICFNGLL_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x13259190)
#define DAAJICFNGLL_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x13259480)
#define DAAJICFNGLL_LDCOECGFBKI_OFFSET UNITYSDK_OFFSET(0x13259360)
#define DAAJICFNGLL__CTOR_OFFSET UNITYSDK_OFFSET(0x132592F0)

inline static constexpr unsigned int DAAJICFNGLL_TypeDefinitionIndex = 48092;

class DAAJICFNGLL : public ::MKBOBACNCGM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAAJICFNGLL__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + DAAJICFNGLL_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	static ::System::Void LDCOECGFBKI(::FNPGHDIMGDA* AGFHDBBAGAB, ::MoleMole::HollowChessboard::HollowCell CEJCJCDOINC, ::MoleMole::HollowChessboard::HollowCell BGNMBKPHAFL)
	{
		return ((::System::Void(*)(::FNPGHDIMGDA*, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + DAAJICFNGLL_LDCOECGFBKI_OFFSET))(AGFHDBBAGAB, CEJCJCDOINC, BGNMBKPHAFL);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + DAAJICFNGLL_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}
};
