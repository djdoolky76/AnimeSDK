#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NEW_SIMULATIONLEAVEMANAGER_CONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD415A60)

inline static constexpr unsigned int New_SimulationLeaveManager_Config_TypeDefinitionIndex = 18464;

class New_SimulationLeaveManager_Config : public ::System::Object
{
public:
	::System::Single liveDuration; // 0x10
	::System::Single rotateDuration; // 0x14
	::System::Single rotateSpeed; // 0x18
	::System::Single forceDuration; // 0x1C
	::System::Single forceStrength; // 0x20
	::System::Single forceRadius; // 0x24
	::System::Int32 numberMin; // 0x28
	::System::Int32 numberMax; // 0x2C
	::System::Single scaleMin; // 0x30
	::System::Single scaleMax; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONLEAVEMANAGER_CONFIG__CTOR_OFFSET))(this);
	}
};
