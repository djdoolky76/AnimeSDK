#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMFGNLAINEJ.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/NHJIKHHPILN.h"

#define LFNNCOBMKBK__CTOR_OFFSET UNITYSDK_OFFSET(0x16536FE0)

inline static constexpr unsigned int LFNNCOBMKBK_TypeDefinitionIndex = 55035;

class LFNNCOBMKBK : public ::LMFGNLAINEJ
{
public:
	::System::Boolean JJJCEJJBCEJ; // 0x10
	::System::Boolean CCMHHEEKFMN; // 0x11
	::System::Byte _padding0[0x2];
	::NHJIKHHPILN DFDDPGJGCFF; // 0x14
	::MoleMole::HollowChessboard::HollowCell IHODHKKPPKF; // 0x24

	::System::Void _ctor(::MoleMole::HollowChessboard::HollowCell BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + LFNNCOBMKBK__CTOR_OFFSET))(this, BIOCAHKFBAA);
	}
};
