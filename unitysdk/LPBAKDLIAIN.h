#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMDBKOJLKPA.h"
#include "unitysdk/ProtoScript/NodeState.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"

class CJGNAFFBKNK;
class ELELPCFDMLJ;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LPBAKDLIAIN_NFOGBHJPOCH_OFFSET UNITYSDK_OFFSET(0x131D91A0)
#define LPBAKDLIAIN__CTOR_OFFSET UNITYSDK_OFFSET(0x131D9080)

inline static constexpr unsigned int LPBAKDLIAIN_TypeDefinitionIndex = 88485;

class LPBAKDLIAIN : public ::KMDBKOJLKPA
{
public:
	::System::Collections::Generic::Dictionary_2<::ProtoScript::NodeState, ::CJGNAFFBKNK*>* JHJMMBCMANI; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::CJGNAFFBKNK*>* EDJCIGMNBKL; // 0x28

	::System::Void _ctor(::System::Int32 IBCFHHIGMCB, ::MoleMole::HollowChessboard::HollowChessboardUID KIMAMACLKIK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + LPBAKDLIAIN__CTOR_OFFSET))(this, IBCFHHIGMCB, KIMAMACLKIK);
	}

	::System::Boolean NFOGBHJPOCH(::ELELPCFDMLJ* FCHGCOHPANN, ::MoleMole::HollowChessboard::HollowCell FAMHCMKDHNF, ::CJGNAFFBKNK*& CBNAHFJMFJE)
	{
		return ((::System::Boolean(*)(::PVOID, ::ELELPCFDMLJ*, ::MoleMole::HollowChessboard::HollowCell, ::CJGNAFFBKNK*&))((::PBYTE)hIl2Cpp + LPBAKDLIAIN_NFOGBHJPOCH_OFFSET))(this, FCHGCOHPANN, FAMHCMKDHNF, CBNAHFJMFJE);
	}
};
