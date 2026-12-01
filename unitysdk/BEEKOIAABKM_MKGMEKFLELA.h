#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FishCameraConfig.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class BEEKOIAABKM_IMCCGECNGLN;
namespace MoleMole { class FishMoveParam; }

#define BEEKOIAABKM_MKGMEKFLELA_EBNOHECKLHK_OFFSET UNITYSDK_OFFSET(0x114C2500)
#define BEEKOIAABKM_MKGMEKFLELA__CTOR_OFFSET UNITYSDK_OFFSET(0x114C24F0)

inline static constexpr unsigned int BEEKOIAABKM_MKGMEKFLELA_TypeDefinitionIndex = 44180;

class BEEKOIAABKM_MKGMEKFLELA : public ::System::Object
{
public:
	::MoleMole::FishMoveParam* DFAEJKIBHIJ; // 0x10
	::MoleMole::FishCameraConfig LFNGCGMMHGK; // 0x18
	::MoleMole::FishCameraConfig GOGJODBCPHH; // 0x40
	::BEEKOIAABKM_IMCCGECNGLN* EDGMIDPABEC; // 0x68
	::System::Single PPCIKOPGFAC; // 0x70
	::System::Single AKOIPNJDDAC; // 0x74
	::System::Single OINJAFJDJFL; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_MKGMEKFLELA__CTOR_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData EBNOHECKLHK()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_MKGMEKFLELA_EBNOHECKLHK_OFFSET))(this);
	}
};
