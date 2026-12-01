#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class EOMLFIBGKGO;

#define PCEGJGPEFEJ_INHHKFHECFH_KDOAFAFDFIF_OFFSET UNITYSDK_OFFSET(0x195931A0)
#define PCEGJGPEFEJ_INHHKFHECFH__CTOR_OFFSET UNITYSDK_OFFSET(0x19593190)

inline static constexpr unsigned int PCEGJGPEFEJ_INHHKFHECFH_TypeDefinitionIndex = 62364;

class PCEGJGPEFEJ_INHHKFHECFH : public ::System::Object
{
public:
	::EOMLFIBGKGO* JIAPAKOMEBB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCEGJGPEFEJ_INHHKFHECFH__CTOR_OFFSET))(this);
	}

	::System::Boolean KDOAFAFDFIF(::MoleMole::HollowChessboard::HollowCell FNAFPLLBPPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + PCEGJGPEFEJ_INHHKFHECFH_KDOAFAFDFIF_OFFSET))(this, FNAFPLLBPPB);
	}
};
