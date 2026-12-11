#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class PositionInfo; }
namespace miHoYo::HYG::AI { class SelectSceneInfo; }

#define NPCINITIALPOSINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xCA36A30)

inline static constexpr unsigned int NpcInitialPosInfo_TypeDefinitionIndex = 15285;

class NpcInitialPosInfo : public ::System::Object
{
public:
	::miHoYo::HYG::AI::SelectSceneInfo* initSceneRule; // 0x10
	::miHoYo::HYG::PositionInfo* initPosRule; // 0x18
	::System::Boolean checkSceneOnly; // 0x20
	::System::Boolean ignoreValidPosCheck; // 0x21
	::System::Byte _padding0[0x2];
	::System::Single distanceTolerance; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCINITIALPOSINFO__CTOR_OFFSET))(this);
	}
};
