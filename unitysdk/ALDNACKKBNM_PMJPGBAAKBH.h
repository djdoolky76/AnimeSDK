#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/APHIJJAIFPH.h"

#define ALDNACKKBNM_PMJPGBAAKBH_BPLMGDDJAIE_OFFSET UNITYSDK_OFFSET(0x1518E010)
#define ALDNACKKBNM_PMJPGBAAKBH__CTOR_OFFSET UNITYSDK_OFFSET(0x1518E000)

inline static constexpr unsigned int ALDNACKKBNM_PMJPGBAAKBH_TypeDefinitionIndex = 50858;

class ALDNACKKBNM_PMJPGBAAKBH : public ::System::Object
{
public:
	::MoleMole::HollowChessboard::HollowChessboardUID EPOGINMHDPA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALDNACKKBNM_PMJPGBAAKBH__CTOR_OFFSET))(this);
	}

	::System::Boolean BPLMGDDJAIE(::APHIJJAIFPH ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::APHIJJAIFPH))((::PBYTE)hIl2Cpp + ALDNACKKBNM_PMJPGBAAKBH_BPLMGDDJAIE_OFFSET))(this, ONFHHJELJBN);
	}
};
