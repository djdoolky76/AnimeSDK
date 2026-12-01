#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"
#include "unitysdk/ProtoScript/NodeState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class CJGNAFFBKNK;
class ELELPCFDMLJ;
class KMDBKOJLKPA;
class OGGKDMPGJAM;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OKCOHDLIOOB_EFPAIKLHJAL_OFFSET UNITYSDK_OFFSET(0x19270430)
#define OKCOHDLIOOB_LAKLCFKNBBG_OFFSET UNITYSDK_OFFSET(0x19270B80)
#define OKCOHDLIOOB_NFOGBHJPOCH_OFFSET UNITYSDK_OFFSET(0x192709F0)
#define OKCOHDLIOOB_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x19270300)
#define OKCOHDLIOOB_ONBPDOKOMHH_OFFSET UNITYSDK_OFFSET(0x192706C0)
#define OKCOHDLIOOB__CTOR_OFFSET UNITYSDK_OFFSET(0x192701E0)

inline static constexpr unsigned int OKCOHDLIOOB_TypeDefinitionIndex = 92206;

class OKCOHDLIOOB : public ::System::Object
{
public:
	::OGGKDMPGJAM* HHKFGCIADNH; // 0x10
	::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowChessboardUID, ::System::Collections::Generic::List_1<::KMDBKOJLKPA*>*>* DLBPAAPDKKD; // 0x18
	::System::Collections::Generic::Dictionary_2<::ProtoScript::NodeState, ::CJGNAFFBKNK*>* JHJMMBCMANI; // 0x20

	::System::Void _ctor(::OGGKDMPGJAM* HHKFGCIADNH)
	{
		return ((::System::Void(*)(::PVOID, ::OGGKDMPGJAM*))((::PBYTE)hIl2Cpp + OKCOHDLIOOB__CTOR_OFFSET))(this, HHKFGCIADNH);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKCOHDLIOOB_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void EFPAIKLHJAL(::KMDBKOJLKPA* CBNAHFJMFJE, ::System::Boolean JOLNJFGDFCD)
	{
		return ((::System::Void(*)(::PVOID, ::KMDBKOJLKPA*, ::System::Boolean))((::PBYTE)hIl2Cpp + OKCOHDLIOOB_EFPAIKLHJAL_OFFSET))(this, CBNAHFJMFJE, JOLNJFGDFCD);
	}

	::System::Void ONBPDOKOMHH(::KMDBKOJLKPA* CBNAHFJMFJE, ::System::Boolean MGLJDLBLBMN)
	{
		return ((::System::Void(*)(::PVOID, ::KMDBKOJLKPA*, ::System::Boolean))((::PBYTE)hIl2Cpp + OKCOHDLIOOB_ONBPDOKOMHH_OFFSET))(this, CBNAHFJMFJE, MGLJDLBLBMN);
	}

	::System::Boolean NFOGBHJPOCH(::MoleMole::HollowChessboard::HollowChessboardUID KIMAMACLKIK, ::ELELPCFDMLJ* FCHGCOHPANN, ::MoleMole::HollowChessboard::HollowCell FAMHCMKDHNF, ::CJGNAFFBKNK*& CBNAHFJMFJE)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::HollowChessboardUID, ::ELELPCFDMLJ*, ::MoleMole::HollowChessboard::HollowCell, ::CJGNAFFBKNK*&))((::PBYTE)hIl2Cpp + OKCOHDLIOOB_NFOGBHJPOCH_OFFSET))(this, KIMAMACLKIK, FCHGCOHPANN, FAMHCMKDHNF, CBNAHFJMFJE);
	}

	::System::Boolean LAKLCFKNBBG(::MoleMole::HollowChessboard::HollowChessboardUID KIMAMACLKIK)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + OKCOHDLIOOB_LAKLCFKNBBG_OFFSET))(this, KIMAMACLKIK);
	}
};
