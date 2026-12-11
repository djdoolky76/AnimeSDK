#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define SIMULATIONMODELDATADIHEDRAL_CONTAINSDIHEDRAL_OFFSET UNITYSDK_OFFSET(0xC3C6A40)
#define SIMULATIONMODELDATADIHEDRAL__CTOR_OFFSET UNITYSDK_OFFSET(0xC3C6A30)

inline static constexpr unsigned int SimulationModelDataDihedral_TypeDefinitionIndex = 12675;

class SimulationModelDataDihedral : public ::System::Object
{
public:
	::System::Int32 triangleIndex1; // 0x10
	::System::Int32 pointIndex3; // 0x14
	::System::Int32 pointIndex1; // 0x18
	::System::Int32 pointIndex2; // 0x1C
	::System::Int32 dihedralIndex; // 0x20
	::System::Int32 triangleIndex0; // 0x24
	::System::Int32 accumulateIndex3; // 0x28
	::System::Int32 pointIndex0; // 0x2C
	::System::Int32 accumulateIndex0; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMODELDATADIHEDRAL__CTOR_OFFSET))(this);
	}

	static ::System::Boolean ContainsDihedral(::System::Collections::Generic::List_1<::SimulationModelDataDihedral*>* FA3F23514D1B3D2D, ::SimulationModelDataDihedral* B7F070C4CB9E726F)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::SimulationModelDataDihedral*>*, ::SimulationModelDataDihedral*))((::PBYTE)hIl2Cpp + SIMULATIONMODELDATADIHEDRAL_CONTAINSDIHEDRAL_OFFSET))(FA3F23514D1B3D2D, B7F070C4CB9E726F);
	}
};
