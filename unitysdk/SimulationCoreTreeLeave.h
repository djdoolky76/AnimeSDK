#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationCore.h"

class SimulationSet;
class SimulationSetTreeLeave;

#define SIMULATIONCORETREELEAVE_ENABLE_STRUCTUREBUFFER_OFFSET UNITYSDK_OFFSET(0xC94E520)
#define SIMULATIONCORETREELEAVE__CTOR_OFFSET UNITYSDK_OFFSET(0xC94E7C0)
#define SIMULATIONCORETREELEAVE___IFIXBASEPROXY_ENABLE_STRUCTUREBUFFER_OFFSET UNITYSDK_OFFSET(0xC94E510)

inline static constexpr unsigned int SimulationCoreTreeLeave_TypeDefinitionIndex = 14968;

class SimulationCoreTreeLeave : public ::SimulationCore
{
public:
	::SimulationSetTreeLeave* treeLeaveSet; // 0x258

	::System::Void _ctor(::SimulationSet* EDED56E235519A4C)
	{
		return ((::System::Void(*)(::PVOID, ::SimulationSet*))((::PBYTE)hIl2Cpp + SIMULATIONCORETREELEAVE__CTOR_OFFSET))(this, EDED56E235519A4C);
	}

	::System::Void __iFixBaseProxy_Enable_StructureBuffer()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORETREELEAVE___IFIXBASEPROXY_ENABLE_STRUCTUREBUFFER_OFFSET))(this);
	}

	::System::Void Enable_StructureBuffer()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCORETREELEAVE_ENABLE_STRUCTUREBUFFER_OFFSET))(this);
	}
};
