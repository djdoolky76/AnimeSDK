#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/ValueType.h"

#define MFMENAJEAEC_FKOCMDDGCAH_CGLNBLPBDBJ_OFFSET UNITYSDK_OFFSET(0x148E3870)
#define MFMENAJEAEC_FKOCMDDGCAH__CTOR_OFFSET UNITYSDK_OFFSET(0x427DA0)

inline static constexpr unsigned int MFMENAJEAEC_FKOCMDDGCAH_TypeDefinitionIndex = 58744;

struct alignas(4) MFMENAJEAEC_FKOCMDDGCAH
{
	::MoleMole::HollowChessboard::HollowCell NBNBBKKMLDM; // 0x10
	::MoleMole::HollowChessboard::HollowCell NKEEJFDOJPC; // 0x1C

	::System::Void _ctor(::MoleMole::HollowChessboard::HollowCell NBNBBKKMLDM, ::MoleMole::HollowChessboard::HollowCell NKEEJFDOJPC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + MFMENAJEAEC_FKOCMDDGCAH__CTOR_OFFSET))(this, NBNBBKKMLDM, NKEEJFDOJPC);
	}

	/*
	static ::MFMENAJEAEC_FKOCMDDGCAH CGLNBLPBDBJ()
	{
		return ((::MFMENAJEAEC_FKOCMDDGCAH(*)())((::PBYTE)hIl2Cpp + MFMENAJEAEC_FKOCMDDGCAH_CGLNBLPBDBJ_OFFSET))();
	}
	*/
};
