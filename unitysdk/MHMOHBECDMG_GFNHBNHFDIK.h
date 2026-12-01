#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FishCameraConfig.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class MHMOHBECDMG_PAOPFKCBKHF;
namespace MoleMole { class FishMoveParam; }

#define MHMOHBECDMG_GFNHBNHFDIK_EBNOHECKLHK_OFFSET UNITYSDK_OFFSET(0x15EB3B70)
#define MHMOHBECDMG_GFNHBNHFDIK__CTOR_OFFSET UNITYSDK_OFFSET(0x15EB3B60)

inline static constexpr unsigned int MHMOHBECDMG_GFNHBNHFDIK_TypeDefinitionIndex = 71006;

class MHMOHBECDMG_GFNHBNHFDIK : public ::System::Object
{
public:
	::MoleMole::FishMoveParam* DFAEJKIBHIJ; // 0x10
	::MoleMole::FishCameraConfig LFNGCGMMHGK; // 0x18
	::MHMOHBECDMG_PAOPFKCBKHF* EDGMIDPABEC; // 0x40
	::MoleMole::FishCameraConfig GOGJODBCPHH; // 0x48
	::System::Single OINJAFJDJFL; // 0x70
	::System::Single PPCIKOPGFAC; // 0x74
	::System::Single AKOIPNJDDAC; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_GFNHBNHFDIK__CTOR_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData EBNOHECKLHK()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_GFNHBNHFDIK_EBNOHECKLHK_OFFSET))(this);
	}
};
