#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationCore.h"

class SimulationSet;
namespace System { class Action; }

#define SIMULATIONCOREBRANCHLEAVE_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xB781920)
#define SIMULATIONCOREBRANCHLEAVE_SHOULDSTOPSIMULATION_OFFSET UNITYSDK_OFFSET(0xB781A00)
#define SIMULATIONCOREBRANCHLEAVE__CTOR_OFFSET UNITYSDK_OFFSET(0xB7819F0)
#define SIMULATIONCOREBRANCHLEAVE___IFIXBASEPROXY_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xB781910)

inline static constexpr unsigned int SimulationCoreBranchLeave_TypeDefinitionIndex = 8728;

class SimulationCoreBranchLeave : public ::SimulationCore
{
public:
	::System::Action* callback; // 0x258
	::System::Single timer; // 0x260

	::System::Void _ctor(::SimulationSet* EDED56E235519A4C)
	{
		return ((::System::Void(*)(::PVOID, ::SimulationSet*))((::PBYTE)hIl2Cpp + SIMULATIONCOREBRANCHLEAVE__CTOR_OFFSET))(this, EDED56E235519A4C);
	}

	::System::Void __iFixBaseProxy_HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREBRANCHLEAVE___IFIXBASEPROXY_HANDLEUPDATE_OFFSET))(this);
	}

	::System::Void HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREBRANCHLEAVE_HANDLEUPDATE_OFFSET))(this);
	}

	::System::Boolean ShouldStopSimulation()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREBRANCHLEAVE_SHOULDSTOPSIMULATION_OFFSET))(this);
	}
};
