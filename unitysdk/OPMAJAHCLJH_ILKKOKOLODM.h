#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class OPMAJAHCLJH_FGGEMBCNEBI;

#define OPMAJAHCLJH_ILKKOKOLODM_KDCGCOCDIHA_OFFSET UNITYSDK_OFFSET(0x15053BD0)
#define OPMAJAHCLJH_ILKKOKOLODM__CTOR_OFFSET UNITYSDK_OFFSET(0x15053BC0)

inline static constexpr unsigned int OPMAJAHCLJH_ILKKOKOLODM_TypeDefinitionIndex = 88977;

class OPMAJAHCLJH_ILKKOKOLODM : public ::System::Object
{
public:
	::OPMAJAHCLJH_FGGEMBCNEBI* FKJKLFMLNDC; // 0x10
	::System::Boolean LEKHGFLOGDI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPMAJAHCLJH_ILKKOKOLODM__CTOR_OFFSET))(this);
	}

	::System::Void KDCGCOCDIHA(::MoleMole::HollowChessboard::HollowCell KDGLIEKCDJB, ::MoleMole::HollowChessboard::HollowCell MABONBOCJFE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + OPMAJAHCLJH_ILKKOKOLODM_KDCGCOCDIHA_OFFSET))(this, KDGLIEKCDJB, MABONBOCJFE);
	}
};
