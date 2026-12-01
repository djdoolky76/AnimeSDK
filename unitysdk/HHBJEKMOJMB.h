#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

class JHLIMENKNHM;
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HHBJEKMOJMB_OMFDHCGLKNB_OFFSET UNITYSDK_OFFSET(0x1696C8F0)
#define HHBJEKMOJMB__CTOR_OFFSET UNITYSDK_OFFSET(0x1696C720)

inline static constexpr unsigned int HHBJEKMOJMB_TypeDefinitionIndex = 43265;

class HHBJEKMOJMB : public ::System::Object
{
public:
	::MoleMole::HollowChessboard::HollowEntity* MCMDPIBFBFM; // 0x10
	::MoleMole::HollowChessboard::HollowEntity* CKCOPNCIBLN; // 0x18
	::JHLIMENKNHM* MLPEIDNHAKF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::UInt32>* ODILNGJNLEI; // 0x28
	::System::Boolean BKFFMLEHBKF; // 0x30
	::System::Boolean FNBEACDOPDE; // 0x31
	::System::Byte _padding0[0x2];
	::MoleMole::HollowChessboard::HollowCell GFLNOGLKEFD; // 0x34
	::MoleMole::HollowChessboard::HollowCell EJBNJKMNCDJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHBJEKMOJMB__CTOR_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::HollowEntity* OMFDHCGLKNB()
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHBJEKMOJMB_OMFDHCGLKNB_OFFSET))(this);
	}
};
