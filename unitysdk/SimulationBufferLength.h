#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SIMULATIONBUFFERLENGTH__CTOR_OFFSET UNITYSDK_OFFSET(0x8D28090)

inline static constexpr unsigned int SimulationBufferLength_TypeDefinitionIndex = 21040;

class SimulationBufferLength : public ::System::Object
{
public:
	// static const ::System::Int32 redirectBufferLength = 0x4; // 0x0
	// static const ::System::Int32 pointBufferLength = 0x78; // 0x0
	// static const ::System::Int32 stringBufferLength = 0x30; // 0x0
	// static const ::System::Int32 tripointBufferLength = 0x1C; // 0x0
	// static const ::System::Int32 simpleSkinBufferLength = 0x1C; // 0x0
	// static const ::System::Int32 accumulateBufferLength = 0xC; // 0x0
	// static const ::System::Int32 forceBufferLength = 0x50; // 0x0
	// static const ::System::Int32 standardSkinBufferLength = 0x5C; // 0x0
	// static const ::System::Int32 matrixBufferLength = 0x40; // 0x0
	// static const ::System::Int32 fishBufferLength = 0xC0; // 0x0
	// static const ::System::Int32 containerLength = 0x134; // 0x0
	// static const ::System::Int32 waterWaveLength = 0x54; // 0x0
	// static const ::System::Int32 dropLeaveBufferLength = 0xA4; // 0x0
	// static const ::System::Int32 pointMeshBufferLength = 0x20; // 0x0
	// static const ::System::Int32 flowSkyBlockBufferLength = 0x24; // 0x0
	// static const ::System::Int32 flowSkyStarBufferLength = 0x48; // 0x0
	// static const ::System::Int32 flowSkyTrailBufferLength = 0x1C; // 0x0
	// static const ::System::Int32 axisBufferLength = 0xC; // 0x0
	// static const ::System::Int32 gatherBufferLength = 0x14; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBUFFERLENGTH__CTOR_OFFSET))(this);
	}
};
