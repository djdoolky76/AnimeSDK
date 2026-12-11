#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/New_SimulationCommonSettingData.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define NEW_SIMULATIONCOMMONSETTINGDATASERIALIZER__CTOR_OFFSET UNITYSDK_OFFSET(0xC436710)

inline static constexpr unsigned int New_SimulationCommonSettingDataSerializer_TypeDefinitionIndex = 12917;

class New_SimulationCommonSettingDataSerializer : public ::UnityEngine::MonoBehaviour
{
public:
	::New_SimulationCommonSettingData commonSettingData; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONCOMMONSETTINGDATASERIALIZER__CTOR_OFFSET))(this);
	}
};
