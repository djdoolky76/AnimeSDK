#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/New_SimulationPerformanceTest_Root.h"

namespace System { class Object; }

#define NEW_SIMULATIONPERFORMANCETEST_SETDATA_UPDATE_OFFSET UNITYSDK_OFFSET(0xC7357A0)
#define NEW_SIMULATIONPERFORMANCETEST_SETDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC7359C0)
#define NEW_SIMULATIONPERFORMANCETEST_SETDATA___IFIXBASEPROXY_UPDATE_OFFSET UNITYSDK_OFFSET(0xC735790)

inline static constexpr unsigned int New_SimulationPerformanceTest_SetData_TypeDefinitionIndex = 13995;

class New_SimulationPerformanceTest_SetData : public ::New_SimulationPerformanceTest_Root
{
public:
	::Il2CppArray<::System::Object*>* struct0s; // 0x28
	::Il2CppArray<::System::Object*>* struct1s; // 0x30
	::Il2CppArray<::System::Object*>* struct2s; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPERFORMANCETEST_SETDATA__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPERFORMANCETEST_SETDATA___IFIXBASEPROXY_UPDATE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPERFORMANCETEST_SETDATA_UPDATE_OFFSET))(this);
	}
};
