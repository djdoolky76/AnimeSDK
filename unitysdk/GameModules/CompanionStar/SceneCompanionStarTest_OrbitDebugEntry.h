#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_ORBITDEBUGENTRY_APPLYORBITCFGDEFAULTS_OFFSET UNITYSDK_OFFSET(0xB1D2010)
#define GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_ORBITDEBUGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xB1D0C00)

namespace GameModules::CompanionStar
{
	inline static constexpr unsigned int SceneCompanionStarTest_OrbitDebugEntry_TypeDefinitionIndex = 6604;

	class SceneCompanionStarTest_OrbitDebugEntry : public ::System::Object
	{
	public:
		::System::Boolean enabled; // 0x10
		::System::Byte _padding0[0x3];
		::System::UInt32 orbitId; // 0x14
		::System::UInt32 npcId; // 0x18
		::System::Single radius; // 0x1C
		::System::Single riseTime; // 0x20
		::System::Single inclination; // 0x24
		::System::Single azimuth; // 0x28
		::System::Single scale; // 0x2C
		::System::Single dayDuration; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_ORBITDEBUGENTRY__CTOR_OFFSET))(this);
		}

		::System::Void ApplyOrbitCfgDefaults()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_SCENECOMPANIONSTARTEST_ORBITDEBUGENTRY_APPLYORBITCFGDEFAULTS_OFFSET))(this);
		}
	};
}
