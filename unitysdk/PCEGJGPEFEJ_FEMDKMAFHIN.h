#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

#define PCEGJGPEFEJ_FEMDKMAFHIN_OFOJHEMHELF_OFFSET UNITYSDK_OFFSET(0x195930C0)
#define PCEGJGPEFEJ_FEMDKMAFHIN__CTOR_OFFSET UNITYSDK_OFFSET(0x195930B0)

inline static constexpr unsigned int PCEGJGPEFEJ_FEMDKMAFHIN_TypeDefinitionIndex = 62366;

class PCEGJGPEFEJ_FEMDKMAFHIN : public ::System::Object
{
public:
	::MoleMole::HollowChessboard::HollowCell CHLECJPLEAN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCEGJGPEFEJ_FEMDKMAFHIN__CTOR_OFFSET))(this);
	}

	::System::Boolean OFOJHEMHELF(::MoleMole::HollowChessboard::HollowCell FNAFPLLBPPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + PCEGJGPEFEJ_FEMDKMAFHIN_OFOJHEMHELF_OFFSET))(this, FNAFPLLBPPB);
	}
};
