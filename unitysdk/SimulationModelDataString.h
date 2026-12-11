#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define SIMULATIONMODELDATASTRING_CONTAINSSTRING_OFFSET UNITYSDK_OFFSET(0xC83D250)
#define SIMULATIONMODELDATASTRING__CTOR_OFFSET UNITYSDK_OFFSET(0xC83D3C0)

inline static constexpr unsigned int SimulationModelDataString_TypeDefinitionIndex = 14499;

class SimulationModelDataString : public ::System::Object
{
public:
	::System::Int32 accumulateIndex1; // 0x10
	::System::Int32 pointIndex0; // 0x14
	::System::Int32 stringIndex; // 0x18
	::System::Int32 pointIndex1; // 0x1C
	::System::Int32 accumulateIndex0; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMODELDATASTRING__CTOR_OFFSET))(this);
	}

	static ::System::Boolean ContainsString(::System::Collections::Generic::List_1<::SimulationModelDataString*>* BAC7C07379BC0049, ::SimulationModelDataString* B672955B96487E21)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::SimulationModelDataString*>*, ::SimulationModelDataString*))((::PBYTE)hIl2Cpp + SIMULATIONMODELDATASTRING_CONTAINSSTRING_OFFSET))(BAC7C07379BC0049, B672955B96487E21);
	}
};
