#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LIKONNDOOHA.h"
#include "unitysdk/System/Object.h"

class MLCHLDFNBAM;
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace MoleMole::HollowChessboard { class HollowRenderSequenceConfig; }

#define OOKKMMMEHGE_GDALCAGHJAL_OFFSET UNITYSDK_OFFSET(0x18A9C540)
#define OOKKMMMEHGE__CTOR_OFFSET UNITYSDK_OFFSET(0x18A9C530)

inline static constexpr unsigned int OOKKMMMEHGE_TypeDefinitionIndex = 93908;

class OOKKMMMEHGE : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOKKMMMEHGE__CTOR_OFFSET))(this);
	}

	::MLCHLDFNBAM* GDALCAGHJAL(::MoleMole::HollowChessboard::HollowRenderSequenceConfig* HBJOMBHDEDL, ::MoleMole::HollowChessboard::HollowEntity* GKLLGGAELNG, ::LIKONNDOOHA IFDKMNPBDGD)
	{
		return ((::MLCHLDFNBAM*(*)(::PVOID, ::MoleMole::HollowChessboard::HollowRenderSequenceConfig*, ::MoleMole::HollowChessboard::HollowEntity*, ::LIKONNDOOHA))((::PBYTE)hIl2Cpp + OOKKMMMEHGE_GDALCAGHJAL_OFFSET))(this, HBJOMBHDEDL, GKLLGGAELNG, IFDKMNPBDGD);
	}
};
