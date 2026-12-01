#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FOLOKFJJFJM.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

class FNCAJPKKGHO;
class PKKOJJEEPAK;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GBDKAAEEDNL_EHHBEKEGEFC_AOLBLHHLBFA_OFFSET UNITYSDK_OFFSET(0x12D74990)
#define GBDKAAEEDNL_EHHBEKEGEFC_BDPOFJCAONP_OFFSET UNITYSDK_OFFSET(0x12D74920)
#define GBDKAAEEDNL_EHHBEKEGEFC__CTOR_OFFSET UNITYSDK_OFFSET(0x12D74910)

inline static constexpr unsigned int GBDKAAEEDNL_EHHBEKEGEFC_TypeDefinitionIndex = 71168;

class GBDKAAEEDNL_EHHBEKEGEFC : public ::System::Object
{
public:
	::PKKOJJEEPAK* CABBPCHAIPE; // 0x10
	::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessboard::HollowCell, ::FOLOKFJJFJM>* EPKOFPODGBF; // 0x18
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* CDLENGKEJGA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDKAAEEDNL_EHHBEKEGEFC__CTOR_OFFSET))(this);
	}

	::System::Void BDPOFJCAONP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDKAAEEDNL_EHHBEKEGEFC_BDPOFJCAONP_OFFSET))(this);
	}

	::System::Boolean AOLBLHHLBFA(::FNCAJPKKGHO* MOIMEAFDJHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::FNCAJPKKGHO*))((::PBYTE)hIl2Cpp + GBDKAAEEDNL_EHHBEKEGEFC_AOLBLHHLBFA_OFFSET))(this, MOIMEAFDJHG);
	}
};
