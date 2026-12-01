#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class EPMAEMHNBDJ;
class FLIAIFKGEGI;

#define IDCJJIPJJEB_GFHMECBLJOK_CLDKDGLCIGJ_OFFSET UNITYSDK_OFFSET(0x15C1EB20)
#define IDCJJIPJJEB_GFHMECBLJOK__CTOR_OFFSET UNITYSDK_OFFSET(0x15C1EB10)

inline static constexpr unsigned int IDCJJIPJJEB_GFHMECBLJOK_TypeDefinitionIndex = 58955;

class IDCJJIPJJEB_GFHMECBLJOK : public ::System::Object
{
public:
	::FLIAIFKGEGI* FNDJFGOGKAO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDCJJIPJJEB_GFHMECBLJOK__CTOR_OFFSET))(this);
	}

	::EPMAEMHNBDJ* CLDKDGLCIGJ(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::EPMAEMHNBDJ*(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + IDCJJIPJJEB_GFHMECBLJOK_CLDKDGLCIGJ_OFFSET))(this, NFFGCGIEKIO);
	}
};
