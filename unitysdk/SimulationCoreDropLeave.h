#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationCore.h"
#include "unitysdk/SimulationDropLeaveData.h"

class SimulationDropLeaveAsync;
class SimulationDropLeaveCachedData;
class SimulationSet;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeBuffer; }

#define SIMULATIONCOREDROPLEAVE_CLEANUPBUFFER_OFFSET UNITYSDK_OFFSET(0xBE8E700)
#define SIMULATIONCOREDROPLEAVE_GETCACHEDATA_OFFSET UNITYSDK_OFFSET(0xBE8EF20)
#define SIMULATIONCOREDROPLEAVE_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xBE8E630)
#define SIMULATIONCOREDROPLEAVE_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xBE8F1F0)
#define SIMULATIONCOREDROPLEAVE_INIT_OFFSET UNITYSDK_OFFSET(0xBE8E810)
#define SIMULATIONCOREDROPLEAVE_SHOULDSTOPSIMULATION_OFFSET UNITYSDK_OFFSET(0xBE8E560)
#define SIMULATIONCOREDROPLEAVE__CTOR_OFFSET UNITYSDK_OFFSET(0xBE8E800)
#define SIMULATIONCOREDROPLEAVE___IFIXBASEPROXY_CLEANUPBUFFER_OFFSET UNITYSDK_OFFSET(0xBE8F2C0)
#define SIMULATIONCOREDROPLEAVE___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xBE8E6F0)
#define SIMULATIONCOREDROPLEAVE___IFIXBASEPROXY_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xBE8E7E0)
#define SIMULATIONCOREDROPLEAVE___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xBE8E7F0)

inline static constexpr unsigned int SimulationCoreDropLeave_TypeDefinitionIndex = 11003;

class SimulationCoreDropLeave : public ::SimulationCore
{
public:
	::SimulationDropLeaveAsync* dropLeaveAsync; // 0x258
	::Il2CppArray<::SimulationDropLeaveData>* dropLeaveDatas; // 0x260
	::UnityEngine::ComputeBuffer* dropLeaveDataBuffer; // 0x268
	::System::Single timer; // 0x270

	::System::Void _ctor(::SimulationSet* EDED56E235519A4C)
	{
		return ((::System::Void(*)(::PVOID, ::SimulationSet*))((::PBYTE)hIl2Cpp + SIMULATIONCOREDROPLEAVE__CTOR_OFFSET))(this, EDED56E235519A4C);
	}

	::System::Boolean ShouldStopSimulation()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREDROPLEAVE_SHOULDSTOPSIMULATION_OFFSET))(this);
	}

	::System::Void HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREDROPLEAVE_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREDROPLEAVE___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void CleanUpBuffer()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREDROPLEAVE_CLEANUPBUFFER_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREDROPLEAVE___IFIXBASEPROXY_HANDLEUPDATE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_Init()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREDROPLEAVE___IFIXBASEPROXY_INIT_OFFSET))(this);
	}

	::System::Void Init()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREDROPLEAVE_INIT_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::SimulationDropLeaveCachedData*>* GetCacheData()
	{
		return ((::System::Collections::Generic::List_1<::SimulationDropLeaveCachedData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREDROPLEAVE_GETCACHEDATA_OFFSET))(this);
	}

	::System::Void HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREDROPLEAVE_HANDLEUPDATE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_CleanUpBuffer()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREDROPLEAVE___IFIXBASEPROXY_CLEANUPBUFFER_OFFSET))(this);
	}
};
