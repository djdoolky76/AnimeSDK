#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class HPJBBDBELOE_LIEOIBIANHJ;

#define HPJBBDBELOE_EDJEIFBMDEH_NOLDOAABMNC_OFFSET UNITYSDK_OFFSET(0x11B97E60)
#define HPJBBDBELOE_EDJEIFBMDEH__CTOR_OFFSET UNITYSDK_OFFSET(0x11B97E50)

inline static constexpr unsigned int HPJBBDBELOE_EDJEIFBMDEH_TypeDefinitionIndex = 57364;

class HPJBBDBELOE_EDJEIFBMDEH : public ::System::Object
{
public:
	::HPJBBDBELOE_LIEOIBIANHJ* FKJKLFMLNDC; // 0x10
	::System::Boolean LEKHGFLOGDI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPJBBDBELOE_EDJEIFBMDEH__CTOR_OFFSET))(this);
	}

	::System::Void NOLDOAABMNC(::MoleMole::HollowChessboard::HollowCell KDGLIEKCDJB, ::MoleMole::HollowChessboard::HollowCell MABONBOCJFE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + HPJBBDBELOE_EDJEIFBMDEH_NOLDOAABMNC_OFFSET))(this, KDGLIEKCDJB, MABONBOCJFE);
	}
};
