#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

class FELDDGKOCEM;
class FFBFHFAFAIO;
class HHKFPBENOLN;

#define FFBFHFAFAIO_NCINIMAGOLP__CTOR_OFFSET UNITYSDK_OFFSET(0x17B79C80)

inline static constexpr unsigned int FFBFHFAFAIO_NCINIMAGOLP_TypeDefinitionIndex = 40910;

class FFBFHFAFAIO_NCINIMAGOLP : public ::System::Object
{
public:
	::HHKFPBENOLN* PHHDCIKMJBO; // 0x10
	::FFBFHFAFAIO* FNBOEMNMCMG; // 0x18
	::FELDDGKOCEM* FJPKKNPLODG; // 0x20
	::MoleMole::HollowChessboard::HollowCell MEIFNEALMDK; // 0x28
	::MoleMole::HollowChessboard::HollowCell MLMFCOCMPOI; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFBFHFAFAIO_NCINIMAGOLP__CTOR_OFFSET))(this);
	}
};
