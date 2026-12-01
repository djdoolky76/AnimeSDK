#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMDBKOJLKPA.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"

class CJGNAFFBKNK;
class ELELPCFDMLJ;

#define PMKLHOKJCGC_NFOGBHJPOCH_OFFSET UNITYSDK_OFFSET(0x1CA8E8D0)
#define PMKLHOKJCGC__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA8E8C0)

inline static constexpr unsigned int PMKLHOKJCGC_TypeDefinitionIndex = 48443;

class PMKLHOKJCGC : public ::KMDBKOJLKPA
{
public:
	::CJGNAFFBKNK* ALJNENCFPEB; // 0x20
	::CJGNAFFBKNK* BHMBDJOIPDN; // 0x28

	::System::Void _ctor(::System::Int32 IBCFHHIGMCB, ::MoleMole::HollowChessboard::HollowChessboardUID KIMAMACLKIK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + PMKLHOKJCGC__CTOR_OFFSET))(this, IBCFHHIGMCB, KIMAMACLKIK);
	}

	::System::Boolean NFOGBHJPOCH(::ELELPCFDMLJ* FCHGCOHPANN, ::MoleMole::HollowChessboard::HollowCell FAMHCMKDHNF, ::CJGNAFFBKNK*& CBNAHFJMFJE)
	{
		return ((::System::Boolean(*)(::PVOID, ::ELELPCFDMLJ*, ::MoleMole::HollowChessboard::HollowCell, ::CJGNAFFBKNK*&))((::PBYTE)hIl2Cpp + PMKLHOKJCGC_NFOGBHJPOCH_OFFSET))(this, FCHGCOHPANN, FAMHCMKDHNF, CBNAHFJMFJE);
	}
};
