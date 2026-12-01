#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JOPMBAANOAI.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class FKGOKCCLNHN;
class FNCAJPKKGHO;

#define KKIPLKIFLBJ_BJPBCHKDDMI_BDDLLBLBLDF_OFFSET UNITYSDK_OFFSET(0x167D4650)
#define KKIPLKIFLBJ_BJPBCHKDDMI_JBLDIPPANLP_OFFSET UNITYSDK_OFFSET(0x167D45D0)
#define KKIPLKIFLBJ_BJPBCHKDDMI__CTOR_OFFSET UNITYSDK_OFFSET(0x167D45C0)

inline static constexpr unsigned int KKIPLKIFLBJ_BJPBCHKDDMI_TypeDefinitionIndex = 93487;

class KKIPLKIFLBJ_BJPBCHKDDMI : public ::System::Object
{
public:
	::FKGOKCCLNHN* BLOGLONEOLJ; // 0x10
	::System::Boolean ENCMGMJKCPN; // 0x18
	::System::Byte _padding0[0x3];
	::JOPMBAANOAI NKEKHKDPNKD; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKIPLKIFLBJ_BJPBCHKDDMI__CTOR_OFFSET))(this);
	}

	::System::Boolean JBLDIPPANLP(::FNCAJPKKGHO* NFFGCGIEKIO)
	{
		return ((::System::Boolean(*)(::PVOID, ::FNCAJPKKGHO*))((::PBYTE)hIl2Cpp + KKIPLKIFLBJ_BJPBCHKDDMI_JBLDIPPANLP_OFFSET))(this, NFFGCGIEKIO);
	}

	::System::Boolean BDDLLBLBLDF(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + KKIPLKIFLBJ_BJPBCHKDDMI_BDDLLBLBLDF_OFFSET))(this, NFFGCGIEKIO);
	}
};
